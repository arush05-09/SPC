#include <stdio.h>
#include <math.h>
int main() {
    int n, t, r, d = 0, sum = 0;
    scanf("%d", &n);    
    t = n;
    while (t > 0) {
        d++;
        t /= 10;
    }   
    t = n;
    while (t > 0) {
        r = t % 10;
        sum += round(pow(r, d));
        t /= 10;
    }
    printf("Sum = %d\n", sum);
    if (sum == n)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");
    return 0;
}