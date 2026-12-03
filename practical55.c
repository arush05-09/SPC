#include <stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    int passcount=0;
    for(int i=1;i<=N;i++){
        int n;
        scanf("%d",&n);
        if(n>=50){
            passcount++;
        }
    }
    printf("%d\n",passcount);
    return 0;
}