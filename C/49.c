/*
 * @lc app=leetcode.cn id=49 lang=c
 *
 * [49] 字母异位词分组
 */

// @lc code=start
#include <string.h>
#include <stdlib.h>
/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */

typedef struct
{
    char *unsorted;
    char *sorted;
} Pair;

int pairCmp(const void *pair1, const void *pair2)
{
    return strcmp(((const Pair *)pair1)->sorted, ((const Pair *)pair2)->sorted);
}

char ***groupAnagrams(char **strs, int strsSize, int *returnSize, int **returnColumnSizes)
{
    Pair *pair = (Pair *)malloc(sizeof(Pair) * strsSize);
    for (int i = 0; i < strsSize; i++) // 单词循环
    {
        int stringLength = strlen(strs[i]);
        char *sorted = (char *)malloc(sizeof(char) * (stringLength + 1));
        pair[i].unsorted = strs[i];
        strcpy(sorted, strs[i]);

        // 对当前单词进行排序
        for (int j = 0; j < stringLength; j++) // 选择排序，字母循环
        {
            int min = j;
            for (int k = j + 1; k < stringLength; k++) // 字母循环
            {
                if (sorted[k] < sorted[min])
                {
                    min = k;
                }
            }
            char temp = sorted[j];
            sorted[j] = sorted[min];
            sorted[min] = temp;
        }
        pair[i].sorted = sorted;
    }

    // 结构体排序
    qsort(pair, strsSize, sizeof(Pair), pairCmp);

    int serial = 0; // 第几个组

    int left = 0;
    int right = 0;

    char ***result = (char ***)malloc(sizeof(char **) * strsSize);
    *returnColumnSizes = (int *)malloc(sizeof(int) * strsSize);

    while (left < strsSize) // 外层循环：只要 left 没超过总单词数就执行
    {
        right = left + 1; // right 取 left 和取 left + 1 没区别

        // 内层循环：right 没超过总单词数且对应的单词和 left 对应的单词相同就继续
        while (right < strsSize && strcmp(pair[right].sorted, pair[left].sorted) == 0)
        {
            right++;
        }

        int len = right - left; // 直接算出这一组的单词数了

        (*returnColumnSizes)[serial] = len;                     // 向判题系统传入这一组的长度
        result[serial] = (char **)malloc(sizeof(char *) * len); // 给这一组分配内存空间

        for (int i = 0; i < len; i++)
        {
            result[serial][i] = pair[left + i].unsorted;
        }
        serial++;
        left = right;
    }

    *returnSize = serial; // 向判题系统传入组数

    for (int i = 0; i < strsSize; i++)
    {
        free(pair[i].sorted);
    }

    free(pair);

    return result;
}
// @lc code=end
