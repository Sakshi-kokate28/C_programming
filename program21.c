#include <stdio.h>
#include<stdlib.h>

int main()
{
    char name[100];

    printf("Enter your Name:\n");
    scanf("%[^\n]", name);                 // "%[^\n]"  Importanat

    printf("Welcome %s",name);


    return 0;
}
