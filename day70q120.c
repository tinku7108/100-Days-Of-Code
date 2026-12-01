
#include <stdio.h>

int main()
{
    char str[1000];

    fgets(str, sizeof(str), stdin);

    int newWord = 1;

    for(int i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ' ')
        {
            newWord = 1;
        }
        else
        {
            if(newWord == 1)
            {
                if(str[i] >= 'a' && str[i] <= 'z')
                {
                    str[i] = str[i] - 32;
                }

                newWord = 0;
            }
            else
            {
                if(str[i] >= 'A' && str[i] <= 'Z')
                {
                    str[i] = str[i] + 32;
                }
            }
        }
    }

    printf("%s", str);

    return 0;
}
