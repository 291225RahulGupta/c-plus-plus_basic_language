#include <iostream>
using namespace std;

int main()
{
    // Decimal to Binary Conversion

    // int num;
    // cout<<"Enter the number in Decimal form: ";
    // cin>>num;

    // int rem, mul = 1, ans = 0;

    // while(num)
    // {
    //     rem = num%2;
    //     num /= 2;
    //     ans += rem*mul;
    //     mul *= 10;
    // }
    // cout<<"Binary Form: "<<ans;

    // Binary to Decimal Conversion

    // int num;
    // cout<<"Enter the number in Binary Number: ";
    // cin>>num;

    // int rem , ans = 0, mul = 1;

    // while(num)
    // {
    //     rem = num%10;
    //     num /= 10;
    //     ans += rem*mul;
    //     mul *= 2;
    // }
    // cout<<"Decimal Form: "<<ans;

    // Another Method Decimal to Binary Conversion

    // int num;
    // cout<<"Enter the number in decimal Form: ";
    // cin>>num;

    // int rem, ans = 0, mul = 1;

    // while(num)
    // {
    //     rem = num & 1;
    //     num = num >> 1;
    //     ans += rem*mul;
    //     mul *= 10;
    // }
    // cout<<"Binary Form: "<<ans;

    // Decimal to Octal Conversion

    // int num;
    // cout<<"Enter the number in Decimal Form: ";
    // cin>>num;

    // int rem, ans = 0, mul = 1;

    // while(num)
    // {
    //     rem = num % 8;
    //     num /= 8;
    //     ans += rem*mul;
    //     mul *= 10;
    // }
    // cout<<"Octal Form: "<<ans;

    // Octal to Decimal Conversion

    int num;
    cout<<"Enter the number in Octal Form: ";
    cin>>num;
    
    int rem, ans = 0, mul = 1;

    while(num)
    {
        rem = num % 10;
        num /= 10;
        ans += rem*mul;
        mul *= 8;
    }
    cout<<"Decimal Form: "<<ans;
    

    return 0;
};