#include <stdio.h>
int main()
{
    int n, temp, digit, fact, sum = 0;
    scanf("%d", &n);
    temp = n;
    while(temp > 0)
    {
        digit = temp % 10;
        fact = 1;
        int i = digit;
        while(i > 0)
        {
            fact = fact * i;
            i--;
        }
        sum = sum + fact;
        temp = temp / 10;
    }
    if(sum == n)
        printf("Strong");
    else
        printf("Not Strong");
    return 0;
}