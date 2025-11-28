#include<stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    
    for(int i=1;2*i<=n;i++){
        printf("%d %d",2*i,4*i*i);
        printf("\n");
    }
}