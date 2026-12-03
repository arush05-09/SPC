#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    if(n%2==0){
        printf("Even\n");
    }
    else{
        printf("Odd\n");
    }
        if(n%2==0 && n%5==0){
         printf("Divisible by 2 and 5");       
        }
        else{
            printf("Not divisible by both");
        }
    return 0;
}