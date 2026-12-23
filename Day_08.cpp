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

bool isLeapYear(int year)
{
    if(year % 400 == 0) return true;
    else if((year % 4 == 0) && (year % 100 != 0)) return true;
    else return false;
}

int reverse(int x)
{
    int ans = 0, rem;
    while(x!=0)
    {
        rem = x%10;
        x /= 10;
        if((ans>INT8_MAX/10) || (ans<INT8_MIN/10))
        return 0;
        ans = ans*10+rem;
    }
    return ans;
}

// bool isPowerOfTwo(int n)
// {
//     return ((n>0) && (((n)&(n-1)) == 0));
// }

bool isPowerOfTwo(int n)
{
    if(n<1) return 0;

    while(n!=1)
    {
        if(n%2==1)
        {
            return 0;
        }
        n /= 2;
    }
    return 1;
}

int mySqrt(int x)
{
    int count = 0;
    for(int i=1;i<=x/i;i++)
    {
        count++;
    }
    return count;
}

bool isPalindrome(int x)
{
    if(x<0) return false;

    int num = x, ans = 0, rem;
    while(num)
    {
        rem = num%10;
        num /= 10;
        ans = ans*10+rem;
    }
    return ans == x;
}

int bitwiseComplement(int n)
{
    if(n == 0) return 1;
    int rem, ans = 0, mul = 1;

    while(n)
    {
        rem = n%2;
        rem = rem^1;
        n /= 2;
        ans = ans+rem*mul;
        mul *= 2;
    }
    return ans;
}

char convert_a_to_A(char c)
{
    return c-'a'+'A';
}

int countDigit(int n)
{
    int count = 0;
    while(n)
    {
        count++;
        n /= 10;
    }
    return count;
}

bool isArmstrongNumber(int num, int digit)
{
    int n = num, rem , ans = 0;
    while(n)
    {
        rem = n%10;
        n /= 10;
        int power = 1;
        for(int i=1;i<=digit;i++)
        {
            power *= rem;
        }
        ans += power;
    }
    return ans == num;
}

int factorical(int num)
{
    int fact = 1;
    for(int i=1;i<=num;i++)
    {
        fact *=i;
    }
    return fact;
}

// int trailingZeroes(int num)
// {
//     int fact = factorical(num);
    
//     int count = 0;
//     while(fact%10 == 0)
//     {
//         count++;
//         fact /= 10;
//     }
//     return count;
// }

int trailingZeroes(int num)
{
    int count = 0;
    while(num>=5)
    {
        count += num/5;
        num /= 5;
    }
    return count;
}

bool isValidRectangle(int a, int b, int c, int d)
{
    if(((a==b)&&(c==d)) || ((a==c)&&(b==d)) || ((a==d)&&(b==c))) return true;
    else return false;
}

int totalMovesbyBishop(int A, int B)
{
    int total_Moves = 0;

    total_Moves += min(8-A,8-B);
    total_Moves += min(8-A,B-1);
    total_Moves += min(A-1,8-B);
    total_Moves += min(A-1,B-1);

    return total_Moves;
}

bool canWinNim(int n)
{
    if(n%4==0) return 0;
    else return 1;
}



int main()
{

    // P(1) Add Digits (LeetCode - 258)

    // int num;
    // cout<<"Enter the number: ";
    // cin>>num;

    // cout<<addDigits(num);

    // Another Method of P(1)

    // int num;
    // cout<<"Enter the number: ";
    // cin>>num;

    // cout<<addDigits(num);

    // p(2) Given year is a leap year or not

    // int year;
    // cout<<"Enter the year in 4-digits: ";
    // cin>>year;

    // cout<<isLeapYear(year);

    // P(3) Reverse Integer

    // int x;
    // cout<<"Enter the integer: ";
    // cin>>x;

    // cout<<reverse(x);

    // P(4) Power of Two Method(1)

    // int num;
    // cout<<"Enter the number: ";
    // cin>>num;

    // cout<<isPowerOfTwo(num);

    // int num;
    // cout<<"Enter the number: ";
    // cin>>num;

    // cout<<isPowerOfTwo(num);

    // P(5) sqrt(x)

    // int num;
    // cout<<"Enter the number: ";
    // cin>>num;

    // cout<<mySqrt(num);

    // P(6) Check Palindrome Number

    // int num;
    // cout<<"Enter the integer: ";
    // cin>>num;

    // cout<<isPalindrome(num);

    // P(7) Complement of a number

    // int num;
    // cout<<"Enter the number: ";
    // cin>>num;

    // cout<<bitwiseComplement(num);

    // P(8) Convert 'a' to 'A'
    
    // char name;
    // cout<<"Enter any alphabet: ";
    // cin>>name;

    // cout<<convert_a_to_A(name);

    // P(9) Armstrong Number

    // int num;
    // cout<<"Enter the number: ";
    // cin>>num;

    // int digit = countDigit(num);

    // cout<<isArmstrongNumber(num,digit);

    // P(10) Trailing Zeroes in factotial Method (1)

    // int num;
    // cout<<"Enter the number: ";
    // cin>>num;

    // cout<<trailingZeroes(num);

    // P(10) Trailing Zeroes in factotial Method (2)

    // int num;
    // cout<<"Enter the number: ";
    // cin>>num;

    // cout<<trailingZeroes(num);

    // P(11) Valid Rectangle

    // int a,b,c,d;
    // cout<<"Enter the four sides: ";
    // cin>>a>>b>>c>>d;

    // cout<<isValidRectangle(a,b,c,d);

    // P(12) Total moves for bishop

    // int a,b;
    // cout<<"Enter the pos of bishop: ";
    // cin>>a>>b;

    // cout<<"Total Moves: "<<totalMovesbyBishop(a,b);

    // P(13) Nim Game

    int num;
    cout<<"Enter the number: ";
    cin>>num;

    cout<<canWinNim(num);

    return 0;
}