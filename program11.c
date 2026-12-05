#include <stdio.h>
#include<stdlib.h>

int main()
{
    int no = 0;

    printf("Enter a Number:\n");
    if(scanf("%d",&no) != 1)
    {
        printf("Invalid Number");
        return EXIT_FAILURE;

    }
    printf("Input is Valid");

    return EXIT_SUCCESS;
}