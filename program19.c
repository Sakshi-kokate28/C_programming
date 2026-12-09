#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool CheckEven(int iNo)
{
    if(iNo%2 == 0)
    {
        return true;

    }
    else
    {
        return false;
    }
}
int main()
{
    int iValue =0;
    bool bRet = 0;

    printf("Enter a Number:\n");
    scanf("%d",&iValue);


    bRet = CheckEven(iValue);

    if(bRet == true)
    {
        printf("Number is Even");
    }
    else 
    {
        printf("Number is odd");
    }




    return 0;
}