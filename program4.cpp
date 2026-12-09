#include<iostream>
using namespace std;

void ReapeatDisplay(int iNo, int iRepeat)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iRepeat; iCnt++)
    {
        cout<<iNo;
    }
}

int main()
{
    int iValue = 0, iRepeat = 0;

    cout<<"Enter the number to print: \n";
    cin>>iValue;

    cout<<"Enter the Frequency : \n";
    cin>>iRepeat;

    ReapeatDisplay(iValue, iRepeat);

    return EXIT_SUCCESS;
}