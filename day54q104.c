
#include <stdio.h>

int main() {
    int n, x;
    long long leftSum = 0, total;

    scanf("%d", &n);

    total = (long long)n * (n + 1) / 2;

    for(x = 1; x <= n; x++) {
        leftSum += x;

        long long rightSum = total - (long long)x * (x - 1) / 2;

        if(leftSum == rightSum) {
            printf("%d", x);
            return 0;
        }
    }

    printf("-1");

    return 0;
}
