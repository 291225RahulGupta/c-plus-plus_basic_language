#include <iostream>
using namespace std;

int addDigits(int num)
{
    if(num<=9)
    {
        return num;
    }
    else{
        while(num>9)
        {
            int rem , ans = 0;
            while(num)
            {
                rem = num % 10;
                num /= 10;
                ans += rem;
            }
            num = ans;
        }
        return num;
    }
}

int main()
{

    // P(1) Add Digits (LeetCode - 258)

    int num;
    cout<<"Enter the number: ";
    cin>>num;

    cout<<addDigits(num);

    return 0;
}