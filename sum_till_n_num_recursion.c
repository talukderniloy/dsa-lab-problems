#include<stdio.h>

int summation(int x){
    if(x<0) return -1;
    if( x==0) return 0;
    if(x==1) return 1;
    else return x+summation(x-1);
}

int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",summation(n));
}