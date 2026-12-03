#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int primary_sum = 0;
    int secondary_sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int val;
            scanf("%d", &val);            
            if (i == j) {
                primary_sum += val;
            }
               if (i + j == n - 1) {
                secondary_sum += val;
            }
        }
    }
    printf("%d\n", primary_sum);
    printf("%d\n", secondary_sum);
    return 0;
}