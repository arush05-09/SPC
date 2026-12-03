#include <stdio.h>
int main() {
    int N;
    if (scanf("%d", &N) != 1) return 0;
    long long even_sum = 0;
    long long odd_sum = 0;
    for (int i = 1; i <= N; i++) {
        if (i % 2 == 0) {
            even_sum += i;
        } else {
            odd_sum += i;
        }
    }
    printf("Even Sum = %lld\n", even_sum);
    printf("Odd Sum = %lld\n", odd_sum);
    return 0;
}