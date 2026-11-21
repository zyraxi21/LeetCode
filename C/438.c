/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int *findAnagrams(char *s, char *p, int *returnSize)
{
    int *result = (int *)malloc(sizeof(int) * (strlen(s) + 1));
    *returnSize = 0;

    int p_set[26] = {0};
    int window[26] = {0};
    int matches = 0;

    // p 比 s 还长直接返回空
    if (strlen(p) > strlen(s))
        return result;

    // 先把 p 中字母出现的次数存起来
    for (int i = 0; i < strlen(p); i++)
        p_set[p[i] - 'a']++;

    for (int i = 0; i < 26; i++)
    {
        if (p_set[i] == window[i])
            matches++;
    }

    for (int j = 0; j < strlen(s); j++)
    {
        // j 就是窗口右边界
        window[s[j] - 'a']++;
        if (window[s[j] - 'a'] == p_set[s[j] - 'a'])
            matches++;
        if (j >= strlen(p))
        {
            if (window[s[j - strlen(p)] - 'a']-- == p_set[s[j - strlen(p)] - 'a'])
                matches--;
        }
        if (matches == 26)
        {
            result[*returnSize] = j - strlen(p) + 1;
            (*returnSize)++;
        }
    }

    return result;
}

int main()
{
    int size = 0;
    int *ans = findAnagrams("cbaebabacd", "abc", &size);

    printf("size = %d\n", size);
    printf("[");
    for (int i = 0; i < size; i++)
    {
        printf("%d", ans[i]);
        if (i != size - 1)
            printf(",");
    }
    printf("]\n");

    free(ans); // 本地自己 malloc 的，本地自己释放
    return 0;
}
