#include<iostream>
using namespace std;

void DisplayChar(char ch)
{
    if (ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
        cout<< ch;
    }
    else
    {
        ch = ch + 32;
        cout<< ch;
    }
}
int main()
{
    char ch = '\0';
    
    cout<<"Enter the character :\n";
    cin>>ch;

    DisplayChar(ch);


    return EXIT_SUCCESS;
}