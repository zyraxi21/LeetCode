#include <stdio.h>

int lengthOfLongestSubstring(char *s)
{
    int last_pos[256];
    for (int x = 0; x < 256; x++)
    {
        last_pos[x] = -1;
    }
    int base = -1;
    int result = 0;
    int window;

    for (int i = 0; s[i] != '\0'; i++)
    {
        if (last_pos[(unsigned char)s[i]] > base)
        {
            base = last_pos[(unsigned char)s[i]];
        }
        last_pos[(unsigned char)s[i]] = i;
        window = i - base;
        if (window > result)
        {
            result = window;
        }
    }

    return result;

    // int base = 0;
    // int max = 0;
    // char window[size(s)];
    // for (int i = 0; i < size(s); i++)
    // {
    //     if (find(s[base],s[i],s[i]) != size(s))
    //     {
    //         window.insert(s[i]);
    //     }
    //     else
    //     {
    //         base++;
    //     }
    //     if (i - base > max)
    //     {
    //         max = window.size();
    //     }
    // }
    // return max;
}

int main()
{
    printf("%d == 3?\n",lengthOfLongestSubstring("abcabcbba"));
    printf("%d == 1?\n",lengthOfLongestSubstring("bbbbb"));
    printf("%d == 3?\n",lengthOfLongestSubstring("pwwkew"));
    printf("%d == 1?\n",lengthOfLongestSubstring("a"));
    printf("%d == 2?\n",lengthOfLongestSubstring("eeo"));
    return 0;
}
