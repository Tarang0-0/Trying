//     *
    //    *
    //   ***
    //  ***

#include <stdio.h>

int main(void)
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 3; j > i; j--)
    {
        printf(" ");
    }
    for (int k = 0; k < (2*i + 1); k++)
        {
            printf("*");
        }
            printf("\n");
    }
}