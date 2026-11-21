#include <string.h>
#include <stdio.h>
#include <stdlib.h>
void setZeroes(int **matrix, int matrixSize, int *matrixColSize)
{
    // 空间复杂度 O(1)
    int m = matrixSize;
    int n = matrixColSize[0];
    int is_zero_in_row0 = 0;
    int is_zero_in_col0 = 0;
    for (int i = 0; i < m; i++)
    {
        if (matrix[i][0] == 0)
        {
            is_zero_in_col0 = 1;
        }
    }
    for (int j = 0; j < n; j++)
    {
        if (matrix[0][j] == 0)
        {
            is_zero_in_row0 = 1;
        }
    }

    for (int i = 1; i < m; i++)
    {
        for (int j = 1; j < n; j++)
        {
            if (matrix[i][j] == 0)
            {
                matrix[0][j] = 0;
                matrix[i][0] = 0;
            }
        }
    }

    for (int i = 1; i < m; i++)
    {
        for (int j = 1; j < n; j++)
        {
            // 不能和上一个循环合并，不然会漏掉一些
            if (matrix[0][j] == 0 || matrix[i][0] == 0)
            {
                matrix[i][j] = 0;
            }
        }
    }

    if (is_zero_in_row0 == 1)
    {
        for (int j = 0; j < n; j++)
        {
            matrix[0][j] = 0;
        }
    }
    if (is_zero_in_col0 == 1)
    {
        for (int i = 0; i < m; i++)
        {
            matrix[i][0] = 0;
        }
    }
    // 空间复杂度 O(m + n)
    // int m = matrixSize;
    // int n = matrixColSize[0];
    // int position[m + n];
    // memset(position, 0, sizeof(position));
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         if (matrix[i][j] == 0)
    //         {
    //             position[i] = 1;
    //             position[m + j] = 1;
    //         }
    //     }
    // }

    // for (int i = 0; i < m; i++)
    // {
    //     if (position[i] == 1)
    //     {
    //         for (int j = 0; j < n; j++)
    //         {
    //             matrix[i][j] = 0;
    //         }
    //     }
    // }
    // for (int j = 0; j < n; j++)
    // {
    //     if (position[m + j] == 1)
    //     {
    //         for (int i = 0; i < m; i++)
    //         {
    //             matrix[i][j] = 0;
    //         }
    //     }
    // }
}

int main()
{
    // 1. 构造一个符合力扣要求的 int **matrix
    int m = 4, n = 4;
    int **matrix = (int **)malloc(m * sizeof(int *));
    for (int i = 0; i < m; i++)
    {
        matrix[i] = (int *)malloc(n * sizeof(int));
    }

    // 2. 填入测试数据
    int test_data[4][4] = {
        {1, 2, 3, 4},
        {5, 0, 7, 8},
        {0, 10, 11, 12},
        {13, 14, 15, 0}};
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            matrix[i][j] = test_data[i][j];
        }
    }

    // 3. 传参调用
    int col_size[4] = {4, 4, 4, 4};
    setZeroes(matrix, m, col_size);

    // 4. 打印结果
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    // 5. 释放内存（好习惯）
    for (int i = 0; i < m; i++)
    {
        free(matrix[i]);
    }
    free(matrix);

    return 0;
}