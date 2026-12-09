#include<stdio.h>
#include<iostream>
using namespace std;

void PrintEven(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo * 2; iCnt++)
    {
        if(iCnt % 2 == 0)
        {
            printf("%d\t",iCnt);
        }
    }
}

int main()
{
    int iValue = 0, iRepeat = 0;

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    PrintEven(iValue);

    return EXIT_SUCCESS;
}