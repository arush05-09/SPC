#include <stdio.h>
#include <math.h>
int main() {
    double principal, rate, time, amount;
    if (scanf("%lf %lf %lf", &principal, &rate, &time) == 3) {
        amount = principal * pow((1.0 + rate / 100.0), time);
        printf("%.1lf\n", amount);
    }
    return 0;
}