#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    if (n<=0)
    {
        printf("No\n");
        return 0;
    }
    while (n%2==0)
    {
        n=n/2;
    }
    if (n==1)
    {
        printf("Yes\n");
    }
    else 
    {
        printf("No\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}