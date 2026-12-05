#include<stdio.h>

int main()
{
    int iValue1 = 0 , iValue2 =0;
    int iResult = 0;

    printf("Enter a First  Number :", iValue1);
    scanf("%d",&iValue1);

    printf("Enter a Second   Number :", iValue1);
    scanf("%d",&iValue2);

    iResult = iValue1 + iValue2;

    printf("Addition of the Numbers is :%d\n",iResult);

    return 0;
}