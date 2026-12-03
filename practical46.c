#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    int count = 0;
    for (int start = 1; start <= n / 2; ++start) {
        int current_sum = 0;
        int curr = start;
        while (current_sum < n) {
            current_sum += curr;
            if (current_sum == n) {
                for (int k = start; k <= curr; ++k) {
                    printf("%d%s", k, (k == curr ? "" : " "));
                }
                printf("\n");
                count++;
                break;
            }
            curr++;
        }
    }
    printf("%d\n", count);
    return 0;
}