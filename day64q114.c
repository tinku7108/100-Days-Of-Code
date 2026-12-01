
#include <stdio.h>

int main()
{
    char s[1000];
    scanf("%s", s);

    int maxLength = 0;

    for(int i = 0; s[i] != '\0'; i++)
    {
        int count = 0;

        for(int j = i; s[j] != '\0'; j++)
        {
            int repeat = 0;

            for(int k = i; k < j; k++)
            {
                if(s[k] == s[j])
                {
                    repeat = 1;
                    break;
                }
            }

            if(repeat == 1)
            {
                break;
            }

            count++;
        }

        if(count > maxLength)
        {
            maxLength = count;
        }
    }

    printf("%d", maxLength);

    return 0;
}
