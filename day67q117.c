
#include <stdio.h>

int main()
{
    int m, n;

    scanf("%d", &m);

    int arr1[m];

    for(int i = 0; i < m; i++)
    {
        scanf("%d", &arr1[i]);
    }

    scanf("%d", &n);

    int arr2[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr2[i]);
    }

    int arr3[m+n];

    int i = 0, j = 0, k = 0;

    // Merge both sorted arrays
    while(i < m && j < n)
    {
        if(arr1[i] < arr2[j])
        {
            arr3[k] = arr1[i];
            i++;
        }
        else
        {
            arr3[k] = arr2[j];
            j++;
        }

        k++;
    }

    // Copy remaining elements of first array
    while(i < m)
    {
        arr3[k] = arr1[i];
        i++;
        k++;
    }

    // Copy remaining elements of second array
    while(j < n)
    {
        arr3[k] = arr2[j];
        j++;
        k++;
    }

    // Print merged array
    for(int i = 0; i < m+n; i++)
    {
        printf("%d ", arr3[i]);
    }

    return 0;
}
