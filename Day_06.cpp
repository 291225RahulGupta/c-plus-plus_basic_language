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

    // int num;
    // cout<<"Enter the number in Octal Form: ";
    // cin>>num;
    
    // int rem, ans = 0, mul = 1;

    // while(num)
    // {
    //     rem = num % 10;
    //     num /= 10;
    //     ans += rem*mul;
    //     mul *= 8;
    // }
    // cout<<"Decimal Form: "<<ans;

    // Binary to Octal Conversion (Binary->Decimal->Octal)
    
    // int num;
    // cout<<"Enter the number in Binary form: ";
    // cin>>num;

    // int rem, ans = 0, mul = 1;

    // // Binary to Decimal
    // while(num)
    // {
    //     rem = num % 10;
    //     num /= 10;
    //     ans += rem*mul;
    //     mul *= 2;
    // }

    // // Decimal to Octal;
    // int rem_1, ans_1 = 0, mul_1 = 1;

    // while(ans)
    // {
    //     rem_1 = ans % 8;
    //     ans /= 8;
    //     ans_1 += rem_1*mul_1;
    //     mul_1 *= 10;
    // }
    // cout<<"Binary to Octal Conversion: "<<ans_1;

    // Octal to Binary Conversion (Octal->Decimal->Binary)

    int num;
    cout<<"Enter the number in Octal form: ";
    cin>>num;

    int rem , ans = 0, mul = 1;

    // Octal to Decimal
    while(num)
    {
        rem = num % 10;
        num /= 10;
        ans += rem*mul;
        mul *= 8;
    }

    // Decimal to Binary
    int rem_1, ans_1 = 0, mul_1 = 1;
    while(ans)
    {
        rem_1 = ans & 1;
        ans = ans >> 1;
        ans_1 += rem_1*mul_1;
        mul_1 *= 10;
    }
    cout<<"Binary Form: "<<ans_1;


    return 0;
};