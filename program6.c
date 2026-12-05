#include<stdio.h>

 int Addition(int iNo1, int iNo2)
{
    int iAns =0;
    iAns = iNo1 +iNo2;
    return iAns ;
}
int main()
{
    int iValue1 =0, iValue2=0;
    int iResult =0;

    printf("Enter a First Number:\n");
    scanf("%d", &iValue1);

    printf("Enter a Second Number:\n");
    scanf("%d", &iValue2);

    iResult = Addition(iValue1,iValue2);

    printf("Addition of the Numbers is:%d\n", iResult);

    
    
    return 0;
}