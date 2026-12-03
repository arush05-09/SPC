#include <stdio.h>
int main(){
    int n,last;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i>n-i+1){
            last=i;
        }
        else{
            last=n-i+1;
        }
        for(int j=1;j<=last;j++){
            if(i==j || i+j==n+1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}