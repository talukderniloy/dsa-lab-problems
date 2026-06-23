#include <stdio.h>

int fibo(int x)
{
    if (x == 0)
        return 0;
    if (x == 1)
        return 1;
    else
        return fibo(x - 1) + fibo(x - 2);
}

void printFibonacci(int x, int i) {
    if (i > x) return;
    printf("%d ", fibo(i));
    printFibonacci(x, i + 1);
}

int main()
{
    int n;
    scanf("%d", &n);
   printFibonacci(n-1,0);
   return 0;
}
