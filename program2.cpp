#include<iostream>
using namespace std;

void Display(int iFrequency)
{
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iFrequency; iCnt++)
    {
        printf("Ganpati Bappa Moryaa...\n");
    }
}
int main()
{
    int iNo = 0;

    printf("Enter the Frequency : \n");
    scanf("%d",&iNo);

    Display(iNo);

    return EXIT_SUCCESS;
}