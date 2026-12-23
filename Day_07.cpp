#include <iostream>
using namespace std;

bool prime(int num)
{
    if(num<2)
    {
        return 0;
    }

    for(int i=2;i<num;i++)
    {
        if(num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int fact(int num)
{
    int ans = 1;
    for(int i=1;i<=num;i++)
    {
        ans *= i;
    }

    return ans;
}

int Sum(int num_1, int num_2)
{
    return num_1 + num_2;
}

void fun()
{
    cout<<"Hello"<<endl;
    cout<<"I am Durgesh";
}

int mul(int num_1 , int num_2 = 5)
{
    return num_1*num_2;
}

void Increment(int num)
{
    num++;
    return ;
}

void Decrement(int &num)
{
    num--;
    return ;
}

void swap(int &a, int &b)
{
    int c;
    c = a;
    a = b;
    b = c;
    return ;
}

int main()
{
    // int a,b;
    // cout<<"Enter the two number: ";
    // cin>>a>>b;

    // cout<<prime(a)<<" ";
    // cout<<fact(a)<<endl;

    // cout<<prime(b)<<" ";
    // cout<<fact(b)<<endl;

    // cout<<prime(b-a)<<" ";
    // cout<<fact(b-a)<<endl;

    // int m,n;
    // cout<<"Enter the two number: ";
    // cin>>m>>n;

    // cout<<"Sum is: "<<Sum(m,n);

    // fun();

    // Deafult parameter Concept

    // int a = 10;
    // int ans = mul(a);
    // cout<<ans;

    // pass by value
    // int a = 10;
    // Increment(a);
    // cout<<a;

    // pass by refernce
    // int a = 10;
    // Decrement(a);
    // cout<<a;

    // Swapping two number

    int a,b;
    cout<<"Enter two number: ";
    cin>>a>>b;

    swap(a,b);
    cout<<a<<" "<<b;

    return 0;
};