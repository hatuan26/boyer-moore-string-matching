#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>

/* Trả về số vị trí khớp, ghi các vị trí vào pos[].
 *cnt = số ký tự được xét (mỗi lần so text[?] với pat[?] tính 1). */
int naive(const char *text, const char *pat, int *pos, long *cnt)
{
    int n = strlen(text), m = strlen(pat), found = 0;
    *cnt = 0;
    if (m == 0)
        return 0; /* quy ước: pattern rỗng -> không khớp */
    for (int i = 0; i + m <= n; i++)
    {
        int j = 0;
        while (j < m)
        {
            (*cnt)++;
            if (text[i + j] != pat[j])
                break;
            j++;
        }
        if (j == m)
            pos[found++] = i;
    }
    return found;
}

void prefix_function(const char *pat, int m, int *pi)
{
    int k = 0;
    pi[0] = 0;
    for (int i = 1; i < m; i++)
    {
        while (k > 0 && pat[i] != pat[k])
            k = pi[k - 1];
        if (pat[i] == pat[k])
            k++;
        pi[i] = k;
    }
}

int kmp(const char *text, const char *pat, int *pos, long *cnt)
{
    int n = strlen(text), m = strlen(pat), found = 0, k = 0;
    *cnt = 0;
    if (m == 0)
        return 0;
    int *pi = malloc(m * sizeof(int));
    prefix_function(pat, m, pi); /* tiền xử lý: không tính vào cnt */
    for (int i = 0; i < n; i++)
    {
        while (1)
        {
            (*cnt)++;
            if (text[i] == pat[k])
            {
                k++;
                break;
            }
            if (k == 0)
                break;
            k = pi[k - 1];
        }
        if (k == m)
        {
            pos[found++] = i - m + 1;
            k = pi[k - 1];
        }
    }
    free(pi);
    return found;
}

/* chạy cả hai, in kết quả, kiểm tra trùng nhau */
static void run_case(const char *t, const char *p)
{
    static int p1[1024], p2[1024];
    long c1, c2;
    int f1 = naive(t, p, p1, &c1), f2 = kmp(t, p, p2, &c2);
    assert(f1 == f2);
    for (int i = 0; i < f1; i++)
        assert(p1[i] == p2[i]);
    printf("text=\"%s\" pat=\"%s\" -> %d khop, naive xet %ld, KMP xet %ld\n",
           t, p, f1, c1, c2);
}

int main(void)
{
    /* 1. ví dụ nhỏ để trace tay */
    run_case("THE QUICK BROWN FOX", "BROWN");
    /* 2. edge case */
    run_case("", "abc");         /* text rỗng */
    run_case("ab", "abc");       /* pattern dài hơn text */
    run_case("aaaaaaaa", "aaa"); /* toàn ký tự giống, khớp chồng lấn */
    run_case("abababab", "abab");
    run_case("abc", ""); /* pattern rỗng */
    /* 3. random so với naive */
    srand(12345);
    for (int it = 0; it < 10000; it++)
    {
        char t[31], p[6];
        int n = rand() % 31, m = 1 + rand() % 5;
        for (int i = 0; i < n; i++)
            t[i] = 'a' + rand() % 2;
        t[n] = '\0';
        for (int i = 0; i < m; i++)
            p[i] = 'a' + rand() % 2;
        p[m] = '\0';
        int p1[64], p2[64];
        long c1, c2;
        int f1 = naive(t, p, p1, &c1), f2 = kmp(t, p, p2, &c2);
        assert(f1 == f2);
        for (int i = 0; i < f1; i++)
            assert(p1[i] == p2[i]);
    }
    printf("Random: 10000 ca, 0 sai khac. OK\n");
    return 0;
}