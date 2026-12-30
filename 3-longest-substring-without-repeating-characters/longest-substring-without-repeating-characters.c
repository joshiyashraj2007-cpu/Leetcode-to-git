
int lengthOfLongestSubstring(char* s) {

    int len = strlen(s);
    int i, j;
    int llen = 0, flen;

    for(i = 0; i < len; i++)
    {
        int visited[256] = {0};

        for(j = i; j < len; j++)
        {
            unsigned char ch = s[j];

            if(visited[ch] == 1)
            {
                break;
            }

            visited[ch] = 1;

            flen = j - i + 1;

            if(flen > llen)
            {
                llen = flen;
            }
        }
    }

    return llen;
}
