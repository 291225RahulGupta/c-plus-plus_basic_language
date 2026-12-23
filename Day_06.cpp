#include <iostream>
using namespace std;

int main()
{

    int num;
    cout<<"Enter the number in Decimal form: ";
    cin>>num;

    int rem, mul = 1, ans = 0;

    while(num)
    {
        rem = num%2;
        num /= 2;
        ans += rem*mul;
        mul *= 10;
    }
    cout<<"Binary Form: "<<ans;


    return 0;
};