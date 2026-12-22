#include <iostream>
using namespace std;

int main()
{
    // Sum of two number
    // int a,b;

    // cout<<"Enter the first number: ";
    // cin>>a;

    // cout<<"Enter the second number: ";
    // cin>>b;

    // cout<<"Sum of two number: "<<a+b;

    // package accept or rejected
    int package;
    cout<<"Enter your package in Lakh: ";
    cin>>package;

    if(package>=10)
    {
        cout<<"Accept";
    }
    else{
        cout<<"Rejected";
    }

    return 0;
};