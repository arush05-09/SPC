#include <stdio.h>
void swap(int *x, int *y)
{    int temp = *x;
    *x = *y;
    *y = temp;
}
int main()
{
    int n, i;
    int a[100];
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
      scanf("%d", &a[i]);
    }
    int start = 0, end = n - 1;
    while (start < end)
    {
        swap(&a[start],&a[end]);
        start++;
        end--;
    }
    for (i = 0; i < n; i++)
    {
        printf("%d", a[i]);
        if (i < n - 1)
            printf(" ");
    }
    return 0;
}