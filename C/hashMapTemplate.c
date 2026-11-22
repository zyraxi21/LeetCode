#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

#define MaxSize 10

typedef struct // 定义键值对类型
{
    int key;
    char *value; // 这里要用指针，因为我们要存一个数组
} Pair;

typedef struct // 定义哈希表类型，存放键值对
{
    Pair *bucket[MaxSize];
} HashMap;

HashMap *initHashMap() // 定义一个初始化哈希表的函数
{
    HashMap *map = (HashMap *)malloc(sizeof(HashMap));
    if (map == NULL)
    {
        // malloc 新开辟的内存不会是 NULL，如果是 NULL 说明初始化失败了
        return NULL;
    }
    for (int i = 0; i < MaxSize; i++)
    {
        // 把哈希表中的每个槽位置空
        map->bucket[i] = NULL;
    }
    return map;
}

unsigned int hashFunction(int key) // 定义哈希函数，通过键来计算值在数组中的保存位置
{
    return abs(key) % MaxSize;
}

bool addPairInHashMap(HashMap *map, int key, char *value) // 定义函数来向哈希表中添加键值对
{
    unsigned int index = hashFunction(key);
    if (map->bucket[index] == NULL)
    {
        map->bucket[index] = (Pair *)malloc(sizeof(Pair));
        if (map->bucket[index] == NULL)
        {
            return false;
        }
        map->bucket[index]->key = key;
        map->bucket[index]->value = value;
        return true; // 返回 true 表示添加成功
    }
    return false; // 返回 false 表示添加失败（暂时没处理冲突）
}

char *searchInHashMap(HashMap *map, int key) // 定义函数来查找哈希表中某个键对应的值
{
    unsigned int index = hashFunction(key);
    if (map->bucket[index] != NULL && map->bucket[index]->key == key) // 这里有问题，标记一下
    {
        return map->bucket[index]->value;
    }
    else
    {
        return NULL;
    }
}

bool deletePairInHashMap(HashMap *map, int key) // 定义函数来删除哈希表中某一键值对
{
    unsigned int index = hashFunction(key);
    if (map->bucket[index] != NULL && map->bucket[index]->key == key)
    {
        // free(map->bucket[index]->value); // 此时 value 不是属于 bucket[index] 的，不能释放
        free(map->bucket[index]);
        map->bucket[index] = NULL;
        return true; // 返回 true 表示删除成功
    }
    return false; // 返回 false 表示删除失败
}

void deleteHashMap(HashMap *map) // 定义一个删除哈希表的函数，及时释放内存
{
    for (int i = 0; i < MaxSize; i++)
    {
        if (map->bucket[i] != NULL)
        {
            // 注意顺序，先释放值，再释放槽位本身
            // free(map->bucket[i]->value);
            // key 不用专门释放
            free(map->bucket[i]);
        }
    }
    // 最后释放整个哈希表
    free(map);
}

int main()
{
    char values[3][4] = {"abc", "def", "ghi"}; // 三个字符需要数组长度为 4
    int keys[3] = {11, 22, 33};
    HashMap *map = initHashMap();
    for (int i = 0; i < 3; i++)
    {
        addPairInHashMap(map, keys[i], values[i]);
    }
    for (int i = 0; i < MaxSize; i++)
    {
        char *result = searchInHashMap(map, (i + 1) * 11);
        if (result == NULL)
        {
            printf("NaN ");
        }
        else
        {
            printf("%s ", result);
        }
    }

    printf("\n");

    if (deletePairInHashMap(map, 22) == true)
    {
        for (int i = 0; i < MaxSize; i++)
        {
            char *result = searchInHashMap(map, (i + 1) * 11);
            if (result == NULL)
            {
                printf("NaN ");
            }
            else
            {
                printf("%s ", result);
            }
        }
        printf("\n");
    }
    deleteHashMap(map);
    return 0;
}