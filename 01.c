#include <stdio.h>

int main(){
    //WAP to calculate the factorial of the given number using while loop 
    int n;
    int i=1;
    int product=1;
    printf("Enter any number:");
    scanf("%d", &n);
    while (i<=n)
    {
        product *= i;
        i++;
    }
    printf("%d!=%d \n", n , product);
    
    return 0;
}