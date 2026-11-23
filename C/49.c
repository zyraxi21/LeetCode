#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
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

char ***groupAnagrams(char **strs, int strsSize, int *returnSize, int **returnColumnSizes)
{
    Pair pair[strsSize];
    for (int i = 0; i < strsSize; i++) // 单词循环
    {
        char *sorted = (char *)malloc(sizeof(char) * strlen(strs[i]) + 1);
        pair[i].unsorted = strs[i];
        strcpy(sorted, strs[i]);

        // 对当前单词进行排序
        for (int j = 0; j < strlen(sorted); j++) // 选择排序，字母循环
        {
            int min = j;
            for (int k = j; k < strlen(sorted); k++) // 字母循环
            {
                if (sorted[k] != '\0' && sorted[k] < sorted[min])
                {
                    min = k;
                }
            }
            char temp = sorted[j];
            sorted[j] = sorted[min];
            sorted[min] = temp;
        }
        sorted[strlen(sorted)] = '\0';
        pair[i].sorted = sorted;
    }

    // 结构体排序
    for (int i = 0; i < strsSize; i++)
    {
        int min = i;
        for (int j = i + 1; j < strsSize; j++)
        {
            if (strcmp(pair[j].sorted, pair[min].sorted) < 0)
            {
                min = j;
            }
        }
        Pair pairTemp = pair[i];
        pair[i] = pair[min];
        pair[min] = pairTemp;
    }

    int serial = 0; // 第几个组
    // int serialInColumn = 0; // 一个 Column 里的第几个单词

    int left = 0;
    int right = 0;

    // char *temp = pair[0].sorted;

    char ***result = (char ***)malloc(sizeof(char **) * strsSize);
    *returnColumnSizes = (int *)malloc(sizeof(int) * strsSize);

    while (left < strsSize) // 外层循环：只要 left 没超过总单词数就执行
    {
        right = left + 1; // right 取 left 和取 left + 1 没区别

        // 内层循环：right 没超过总单词数或者对应的单词和 left 对应的单词相同就继续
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

    // for (int i = 0; i < strsSize; i++)
    // {
    //     right = i;
    //     char *resultString;
    //     if (strcmp(pair[i].sorted, temp) != 0)
    //     {
    //         returnColumnSizes[serial++] = i - left; // 第 serial 组有 i - left 个单词
    //         left = i;
    //         temp = pair[i].sorted;
    //         serialInColumn = 0;
    //     }
    //     resultString = pair[i].unsorted;
    //     result[serial][serialInColumn] = resultString;
    //     serialInColumn++;
    // }
    *returnSize = serial; // 向判题系统传入组数

    for (int i = 0; i < strsSize; i++)
    {
        free(pair[i].sorted);
    }

    return result;
}