#include <stdio.h>
int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int size = 2 * n - 1;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            // Find the distance from the current cell to the 4 edges
            int top = i;
            int left = j;
            int bottom = size - 1 - i;
            int right = size - 1 - j;
            // Find the minimum distance to any edge (determines the layer)
            int min1 = top < bottom ? top : bottom;
            int min2 = left < right ? left : right;
            int min_dist = min1 < min2 ? min1 : min2;
            // The value is N minus the layer depth from the outside
            int val = n - min_dist;
            printf("%d", val);
            // Print a space between numbers, but avoid trailing spaces
            if (j < size - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}