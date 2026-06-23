#include<stdio.h>

int fact(int x){
    if(x<0) return -1;
    if(x==1 || x==0) return 1;
    else return x*fact(x-1);
}

int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",fact(n));
}