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

int main()
{
    int a,b;
    cout<<"Enter the two number: ";
    cin>>a>>b;

    cout<<prime(a)<<" ";
    cout<<fact(a)<<endl;

    cout<<prime(b)<<" ";
    cout<<fact(b)<<endl;

    cout<<prime(b-a)<<" ";
    cout<<fact(b-a)<<endl;

    return 0;
};