#include<stdio.h>
#include<stdlib.h>
using namespace std;


void Display(int no)
{
    int iCnt = 0;
    for(iCnt = (no * -1); iCnt <= no; iCnt++)
    {
        printf("%d\t",iCnt);
    }
}
int main()
{
    int iNo = 0;

    printf("Enter the Number :\n");\
    scanf("%d",&iNo);

    Display(iNo);


    return EXIT_SUCCESS;
}