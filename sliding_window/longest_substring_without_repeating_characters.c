int     lengthOfLongestSubstring(char* s) 
{
    int longest_len = 0;
    int length = 0;
    int start = 0;
    int seen[256] = {0};
    
    int i = 0; 
    while (s[i] != '\0')
    {
        while (seen[(unsigned char)s[i]] > 0)
        {
            seen[(unsigned char)s[start]]--;
            start++;
            length--;
        }
        length++;
        seen[(unsigned char)s[i]]++;
        if (length > longest_len)
            longest_len = length;
        i++;
    }

    return longest_len;
}
