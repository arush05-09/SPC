#include <stdio.h>
int isPrime(int n) {
    if (n <= 1) return 0;
    for (int p = 2; p*p <= n; p++) {
        if (n % p == 0) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int n;
    scanf("%d", &n);
    int count = 0;
    if (n <= 2 || n % 2 != 0) {
        printf("Invalid Input\n");
        return 0;
    }
    for (int i = 2; i <= n / 2; i++) {
        if (isPrime(i) && isPrime(n - i)) {
            printf("%d = %d + %d\n", n, i, (n - i));
            count++;
        }
    }
    printf("Total pairs: %d\n", count);
    return 0;
}