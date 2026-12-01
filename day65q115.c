
#include <stdio.h>

int main()
{
    char s[1000], t[1000];

    scanf("%s", s);
    scanf("%s", t);

    int count[26] = {0};

    // Count characters in first string
    for(int i = 0; s[i] != '\0'; i++)
    {
        count[s[i] - 'a']++;
    }

    // Decrease count using second string
    for(int i = 0; t[i] != '\0'; i++)
    {
        count[t[i] - 'a']--;
    }

    // Check character frequencies
    for(int i = 0; i < 26; i++)
    {
        if(count[i] != 0)
        {
            printf("Not Anagram");
            return 0;
        }
    }

    printf("Anagram");

    return 0;
}
