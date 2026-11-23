#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

#define MaxSize 10007

typedef struct Pair // 定义键值对类型
{
    char *key;
    char *value; // 这里要用指针，因为我们要存一个数组
    struct Pair *next;
} Pair;

typedef struct // 定义哈希表类型，存放键值对
{
    Pair *bucket[MaxSize];
} HashMap;

HashMap *initHashMap() // 定义一个初始化哈希表的函数
{
    HashMap *map = (HashMap *)calloc(1, sizeof(HashMap));
    if (map == NULL)
    {
        // calloc 返回 NULL 说明开辟内存失败
        return NULL;
    }
    return map;
}

unsigned int hashFunction(char *key) // 定义哈希函数，通过键来计算值在数组中的保存位置
{
    unsigned int h = 0;
    for (int i = 0; key[i] != '\0'; i++)
    {
        h = h * 131 + (unsigned char)key[i];
    }
    return h % MaxSize;
}

bool addPairInHashMap(HashMap *map, char *key, char *value) // 定义函数来向哈希表中添加键值对
{
    unsigned int index = hashFunction(key);
    Pair *current = map->bucket[index];
    while (current != NULL)
    {
        if (strcmp(current->key, key) == 0)
        {
            current->value = value;
            return true;
        }
        current = current->next;
    }
    Pair *newNode = (Pair *)malloc(sizeof(Pair));
    if (newNode == NULL)
    {
        return false;
    }
    newNode->key = key;
    newNode->value = value;
    newNode->next = map->bucket[index];
    map->bucket[index] = newNode;
    return true; // 返回 true 表示添加成功
}

char *searchInHashMap(HashMap *map, char *key) // 定义函数来查找哈希表中某个键对应的值
{
    unsigned int index = hashFunction(key);
    Pair *current = map->bucket[index];
    while (current != NULL)
    {
        if (strcmp(current->key, key) == 0)
        {
            return current->value;
        }
        current = current->next;
    }
    return NULL;
}

bool deletePairInHashMap(HashMap *map, char *key) // 定义函数来删除哈希表中某一键值对
{
    unsigned int index = hashFunction(key);
    Pair *current = map->bucket[index];
    Pair *previous = NULL;
    while (current != NULL && strcmp(current->key, key) != 0)
    {
        previous = current;
        current = current->next;
    }
    if (current == NULL)
    {
        // 已经找完了，没有给定的键，返回 false
        return false;
    }

    if (previous == NULL) // previous 是空说明是头节点
    {
        map->bucket[index] = current->next;
    }
    else
    {
        previous->next = current->next;
    }

    // free(current->value); // 此时 value 不是属于 bucket[index] 的，不能释放
    free(current);
    current = NULL;
    return true; // 返回 true 表示删除成功
}

void deleteHashMap(HashMap *map) // 定义一个删除哈希表的函数，及时释放内存
{
    for (int i = 0; i < MaxSize; i++)
    {
        Pair *current = map->bucket[i];
        while (current != NULL)
        {
            Pair *next = current->next;
            free(current);
            current = next;
        }
    }
    // 最后释放整个哈希表
    free(map);
}

int main()
{
    char values[3][4] = {"abc", "def", "ghi"}; // 三个字符需要数组长度为 4
    char keys[3][6] = {"hello", "test", "test"};
    HashMap *map = initHashMap();
    for (int i = 0; i < 3; i++)
    {
        addPairInHashMap(map, keys[i], values[i]);
    }
    for (int i = 0; i < 3; i++)
    {
        char *result = searchInHashMap(map, keys[i]);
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

    if (deletePairInHashMap(map, "test") == true)
    {
        for (int i = 0; i < 3; i++)
        {
            char *result = searchInHashMap(map, keys[i]);
            if (result == NULL)
            {
                printf("NaN ");
            }
            else
            {
                printf("%s ", result);
            }
        }
    }
    deleteHashMap(map);
    return 0;
}