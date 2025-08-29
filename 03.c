#include <stdio.h>
// WAP USING RECURSION TO CALCULATE Nth ELEMENT OF FIBONACCI SERIES 
// 0,1,1,2,3,5,8,13,21,34,.............
int fib(int n);

int fib(int n){
    if(n==1|| n==2){
        return n-1;
    }
    return fib(n-1)+fib(n-2);
}
int main(){
    int n;
    printf("Enter which place element you want:");
    scanf("%d", &n);
    printf("The value of fibonacci at %d is %d", n, fib(n));
    return 0;
}