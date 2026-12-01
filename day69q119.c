
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    scanf("%d", &n);

    size_t size = 2 * (size_t)n + 1;

    int *hash = calloc(size, sizeof(int));
    char *used = calloc(size, sizeof(char));

    int x;

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &x);

        size_t index = (unsigned int)x % size;

        while(used[index] && hash[index] != x)
        {
            index = (index + 1) % size;
        }

        if(used[index])
        {
            printf("%d", x);
            free(hash);
            free(used);
            return 0;
        }

        hash[index] = x;
        used[index] = 1;
    }

    free(hash);
    free(used);

    return 0;
}
