#include <stdio.h>
int main() {
    int n, k;
    scanf("%d %d", &n, &k);
    int mask = 1 << k;
    int set_result = n | mask;
    int clear_result = n & ~mask;
    int toggle_result = n ^ mask;
    printf("Set: %d\n", set_result);
    printf("Clear: %d\n", clear_result);
    printf("Toggle: %d\n", toggle_result);
    return 0;
}