// Check Even or Not
#include<stdio.h>
#include<stdlib.h>

void CheckEven(int iNo)
{
    if(iNo % 2 == 0)
    {
        printf("Number is Even %d", iNo);

    }
    else 
     {
        printf("Number is NOT Even");
     }
}

int main()
{
    int iValue =0;

    printf("Enter a Number:\n");
    scanf("%d", &iValue);

    CheckEven(iValue);

    return EXIT_SUCCESS;
}