#include <iostream>
using namespace std;

// int addDigits(int num)
// {
//     if(num<=9)
//     {
//         return num;
//     }
//     else{
//         while(num>9)
//         {
//             int rem , ans = 0;
//             while(num)
//             {
//                 rem = num % 10;
//                 num /= 10;
//                 ans += rem;
//             }
//             num = ans;
//         }
//         return num;
//     }
// }

int addDigits(int num)
{
    if(num == 0) return 0;
    if(num%9 == 0) return 9;
    return (num%9);
}

int main()
{

    // P(1) Add Digits (LeetCode - 258)

    // int num;
    // cout<<"Enter the number: ";
    // cin>>num;

    // cout<<addDigits(num);

    // Another Method of P(1)

    int num;
    cout<<"Enter the number: ";
    cin>>num;

    cout<<addDigits(num);

    return 0;
}