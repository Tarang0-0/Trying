#include <stdio.h>

int main()
{
    int n;
    printf("Enter any number:\n");
    scanf("%d", &n);// input from user and assigning it to n 
    int i = 2;// i!=1 because we need to check from 2
    int t = 0;// 0-> Prime   1->Not Prime
    if (n <= 1)// i n=1 or less then t=1(Non Prime)
    {
        t = 1;
    }
    else
    {
        while (i < n)
        {
            if (n % i == 0)
             {   t = 1;
                break;
             }
            i++;
        }
        
    }
    if (t)
    {
        printf("%d is not prime.\n", n);
    }
    else
    {
        printf("%d is prime.\n", n);
    }


return 0;
}