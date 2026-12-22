#include <iostream>
using namespace std;

int main()
{

    // print 1 to 10 number

    // int i = 1;
    // while(i<=10)
    // {
    //     cout<<i<<" ";
    //     i+=1;
    // }

    // print Multiplication Table

    // int n = 18, i = 1;

    // while(i<=10)
    // {
    //     cout<<n<<"*"<<i<<"="<<n*i<<endl;
    //     i+=1;
    // }

    // WAP to find factors of a number

    // int n, i = 1;
    // cout<<"Enter the number: ";
    // cin>>n;

    // while(i<=n)
    // {
    //     if(n%i==0)
    //     {
    //         cout<<i<<" ";
    //     }
    //     i++;
    // }

    // WAP to print numbers from 1 to n

    // int n = 8, i = 1;
    
    // do{
    //     cout<<i<<" ";
    //     i++;
    // }while(i<=n);

    // WAP to print sum of n natural number

    // int n = 10, i = 1, sum = 0;
    // do{
    //     sum += i;
    //     i++;
    // }while(i<=n);
    // cout<<sum;

    // break / continue

    // int n = 20, i = 1;

    // while(i<=n)
    // {
    //     if(i==8)
    //     {
    //         break;
    //     }
    //     cout<<i<<" ";
    //     i++;
    // }

    //     while(i<=n)
    // {
    //     if(i==8)
    //     {
    //         i++;
    //         continue;      first update then continue otherwise no output
    //     }
    //     cout<<i<<" ";
    //     i++;
    // }

    // int n = 19, i = 1;
    // while(i<=n)
    // {
    //     if(n%4==0)
    //     {
    //         i++;
    //         continue;
    //     }
    //     cout<<i<<" ";
    //     i++;
    // }

    //  switch

    // int i;
    // cout<<"Enter the number: ";
    // cin>>i;

    // switch(i)
    // {
    //     case 1:
    //     {
    //         cout<<"mohit";
    //         break;
    //     }
    //     case 2:
    //     {
    //         cout<<"sohit";
    //         break;
    //     }
    //     default: 
    //     {
    //         cout<<"rohit";
    //     }
    // }

    char name = 'd';
    switch(name)
    {
        case 'a':
        {
            cout<<"Hello";
            break;
        }
        case 'd':
        {
            cout<<"Nope";
            break;
        }
    }


    return 0;
};