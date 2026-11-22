#include <stdio.h>

int main() {
    int nums[100];
    int target;
    int n, i, first = -1, last = -1;

    printf("How many integers you want to store in array?: ");
    scanf("%d", &n);

    printf("Enter %d integers to store in array: ", n);
    for(i=0; i<n; i++){
        scanf("%d", &nums[i]);
    }

    printf("Whats your targeted number: ");
    scanf("%d", &target);

    for(i=0; i<n; i++){
        if(nums[i] == target){
            if(first == -1){
                first = i;
            }
            last = i;
        }
    }

    printf("%d %d", first, last);
    return 0;
}