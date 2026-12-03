#include <stdio.h>
int main() {
    int N;
     scanf("%d", &N);
      for (int i = 7; i >= 0; i--) {
        int bit = (N >> i) & 1;
        printf("%d", bit);
    }
    printf("\n");
    return 0;
}