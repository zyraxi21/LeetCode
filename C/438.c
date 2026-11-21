/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int *findAnagrams(char *s, char *p, int *returnSize)
{
    // 用变量保存字符串长度，避免反复调用函数
    int ns = strlen(s), np = strlen(p);
    int *result = (int *)malloc(sizeof(int) * (ns + 1));
    *returnSize = 0;

    int p_set[26] = {0};
    int window[26] = {0};
    int matches = 0;

    // p 比 s 还长直接返回空
    if (np > ns)
        return result;

    // 先把 p 中字母出现的次数存起来
    for (int i = 0; i < np; i++)
        p_set[p[i] - 'a']++;

    for (int i = 0; i < 26; i++)
    {
        if (p_set[i] == window[i])
            matches++;
    }

    for (int j = 0; j < ns; j++)
    {
        // j 就是窗口右边界
        window[s[j] - 'a']++;
        if (window[s[j] - 'a'] == p_set[s[j] - 'a'])
            matches++;
        if (j >= np)
        {
            if (window[s[j - np] - 'a']-- == p_set[s[j - np] - 'a'])
                matches--;
        }
        if (matches == 26)
        {
            result[*returnSize] = j - np + 1;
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
