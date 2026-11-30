#include <stdlib.h>

int expand(char* s, int left, int right)
{
    while (left >= 0 && s[right] && s[left] == s[right])
    {
        left--;
        right++;
    }
    return (right - left - 1);
}

char*   longestPalindrome(char* s)
{
    if (!s[0])
        return (NULL);

    int length = 1;
    int start = 0;
    int i = 0;

    while (s[i])
    {
        int len1 = expand(s, i, i);
        int len2 = expand(s, i, i+1);
        int currLen = (len1 > len2) ? len1 : len2;

        if (currLen > length)
        {
            length = currLen;
            start = i - ((length - 1) / 2);
        }
        i++;
    }

    char *result = (char *)malloc(length + 1);
    
    int k = 0;
    while (k < length)
    {
        result[k++] = s[start++];
    }
    result[length] = '\0';

    return result;
}
