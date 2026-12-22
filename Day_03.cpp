#include <iostream>
using namespace std;

int main(){

    // print numbers from 100 to 200

    // for(int i=100;i<=200;i++){
    //     cout<<i<<" ";
    // }

    // print alaphabets from a to z


    // for(char c = 'a';c<='z';c++){
    //     cout<<c<<" ";
    // }

    // print numbers from 10 to 1

    // for(int i=10;i>=1;i--){
    //     cout<<i<<" ";
    // }

    // print numbers from 1 to 50 by jumping 3

    // for(int i=1;i<=50;i=i+3)
    // cout<<i<<" ";


    // print table of n number

    // int n;
    // cout<<"Enter the table number: ";
    // cin>>n;

    // for(int i=1;i<=10;i++)
    // cout<<n<<"*"<<i<<"="<<n*i<<endl;

    // calculate the power of a number

    // int num,pow;
    // cout<<"Enter the number: ";
    // cin>>num;

    // cout<<"Enter the power: ";
    // cin>>pow;

    // int n = num;

    // for(int i=1;i<pow;i++){
    //     num = num*n;
    // }
    // cout<<num;

    // sum of n natural number

    // int n, sum = 0;

    // cout<<"Enter the number: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     sum += i;
    // }
    // cout<<sum;

    // Another method of sum of n natural number

    // int n;
    // cout<<"Enter the number: ";
    // cin>>n;

    // cout<<(n*(n+1))/2;

    // factorial of a number
    
    // int n, fact = 1;

    // cout<<"Enter the number: ";
    // cin>>n;

    // for(int i=1;i<=n;i++){
    //     fact *= i;
    // }
    // cout<<fact;

    // prime number

    // int num;
    
    // cout<<"Enter the number: ";
    // cin>>num;

    // if(num<2){
    //     cout<<num<<" is not a prime number.";
    // }
    // else{
    //     for(int i=2;i<num;i++){
    //         if(num%i==0){
    //             cout<<num<<" is not a prime number.";
    //             return 0;
    //         }
    //     }
    //     cout<<num<<" is a prime number.";
        
    // }

    // fibonacci series

    // int a = 0 , b = 1 , c;

    // int n;
    // cout<<"Enter Number of terms: ";
    // cin>>n;

    // cout<<a<<" "<<b<<" ";

    // for(int i=1;i<=7;i++){
    //     c = a+b;
    //     cout<<c<<" ";
    //     a = b;
    //     b = c;
    // }

    // pattern printing (1)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=5;col++){
    //         cout<<"*"<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (2)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=5;col++){
    //         cout<<"10"<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (3)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=5;col++){
    //         cout<<row<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (4)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=5;col++){
    //         cout<<col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (5)

    // for(int row=1;row<=5;row++){
    //     for(int col=5;col>=1;col--){
    //         cout<<col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (6)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=5;col++){
    //         cout<<col*col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (7)

    // for(int row=1;row<=5;row++){
    //     char c = 'a'+(row-1);
    //     for(int col=1;col<=5;col++){
    //         cout<<c<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (8)

    // for(int row=1;row<=5;row++){
    //     for(char col='a';col<='e';col++){
    //         cout<<col<<" ";
    //     }
    //     cout<<endl;
    // }

    // Another logic pattern printing (8)

    // char c = 'a';

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=5;col++){
    //         cout<<c<<" ";
    //         c = c+1;
    //     }
    //     c = 'a';
    //     cout<<endl;
    // }

    // pattern printing (9)

    // int num = 1;

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=5;col++){
    //         cout<<num<<" ";
    //         num += 1;
    //     }
    //     cout<<endl;
    // }

    // Another logic pattern printing (9)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=5;col++){
    //         cout<<(row-1)*5+col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (10)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=row;col++){
    //         cout<<"*"<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (11)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=row;col++){
    //         cout<<col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (12)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=row;col++){
    //         cout<<row<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (13)

    // for(int row=1;row<=5;row++){
    //     for(int col=row;col>=1;col--){
    //         cout<<col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (14)

    // char c = 'a';

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=row;col++){
    //         cout<<c<<" ";
    //     }
    //     c += 1;
    //     cout<<endl;
    // }

    // pattern printing (15)

    // for(int row=1;row<=5;row++){
    //     for(int col=5;col>=row;col--){
    //         cout<<"*"<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (16)

    // for(int row=5;row>=1;row--){
    //     for(int col=1;col<=row;col++){
    //         cout<<col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (17)

    // for(int row=5;row>=1;row--){
    //     for(int col=5;col>=row;col--){
    //         cout<<col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (18)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=(5-row);col++){
    //         cout<<" "<<" ";
    //     }
    //     for(int col=1;col<=row;col++){
    //         cout<<"*"<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (19)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=(5-row);col++){
    //         cout<<" "<<" ";
    //     }
    //     for(int col=1;col<=row;col++){
    //         cout<<row<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (20)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=(5-row);col++){
    //         cout<<" "<<" ";
    //     }
    //     for(int col=1;col<=row;col++){
    //         cout<<col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (21)

    // char c = 'A';

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=(5-row);col++){
    //         cout<<" "<<" ";
    //     }
    //     for(int col=1;col<=row;col++){
    //         cout<<c<<" ";
    //         c += 1;
    //     }
    //     c = 'A';
    //     cout<<endl;
    // }

    // Another logic of pattern printing (21)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=(5-row);col++){
    //         cout<<" "<<" ";
    //     }
    //     for(char c = 'A';c<=('A'+row-1);c++){
    //         cout<<c<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (22)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=(5-row);col++){
    //         cout<<" "<<" ";
    //     }
    //     for(int col=row;col>=1;col--){
    //         cout<<col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (23)

    // for(int row=1;row<=5;row++){
    //     for(int col=1;col<=(5-row);col++){
    //         cout<<" "<<" ";
    //     }
    //     for(int col=1;col<=(2*row-1);col++){
    //         cout<<"*"<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (24)

    // int n;
    // cout<<"Enter the number: ";
    // cin>>n;

    // for(int row=1;row<=n;row++){
    //     for(int col=1;col<=(n-row);col++){
    //         cout<<" "<<" ";
    //     }
    //     for(int col=1;col<=row;col++){
    //         cout<<col<<" ";
    //     }
    //     for(int col=(row-1);col>=1;col--){
    //         cout<<col<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (25)

    // int n;
    // cout<<"Enter the number: ";
    // cin>>n;

    // for(int row=1;row<=n;row++){
    //     for(int col=row;col>1;col--){
    //         cout<<" "<<" ";
    //     }
    //     for(int col=1;col<=2*(n-row)+1;col++){
    //         cout<<"*"<<" ";
    //     }
    //     cout<<endl;
    // }

    // pattern printing (26)

    // int n;
    // cout<<"Enter the number: ";
    // cin>>n;

    // for(int row=1;row<=n;row++){
    //     for(int col=n;col>=row;col--)
    //     cout<<"*"<<" ";
    //     for(int col=1;col<(2*row-1);col++)
    //     cout<<" "<<" ";
    //     for(int col=n;col>=row;col--)
    //     cout<<"*"<<" ";
    //     cout<<endl;
    // }
    // for(int row=1;row<=n;row++)
    // {
    //     for(int col=1;col<=row;col++)
    //     cout<<"*"<<" ";
    //     for(int col=1;col<=2*(n-row);col++)
    //     cout<<" "<<" ";
    //     for(int col=1;col<=row;col++)
    //     cout<<"*"<<" ";
    //     cout<<endl;
    // }

    // pattern printing (27)

    // int n;
    // cout<<"Enter the number: ";
    // cin>>n;

    // for(int row=1;row<=n;row++)
    // {
    //     for(int col=1;col<=row;col++)
    //     cout<<"*"<<" ";
    //     for(int col=1;col<=2*(n-row);col++)
    //     cout<<" "<<" ";
    //     for(int col=1;col<=row;col++)
    //     cout<<"*"<<" ";
    //     cout<<endl;
    // }
    // for(int row=n-1;row>=1;row--)
    // {
    //     for(int col=1;col<=row;col++)
    //     cout<<"*"<<" ";
    //     for(int col=1;col<=2*(n-row);col++)
    //     cout<<" "<<" ";
    //     for(int col=1;col<=row;col++)
    //     cout<<"*"<<" ";
    //     cout<<endl;
    // }

    // pattern printing (28)

    // int n;
    // cout<<"Enter the number: ";
    // cin>>n;

    // for(int row=1;row<=n;row++)
    // {
    //     for(int col=1;col<=(n-row);col++)
    //     cout<<" ";
    //     for(int col=1;col<=row;col++)
    //     cout<<"*"<<" ";
    //     cout<<endl;
    // }
    // for(int row=n;row>=1;row--)
    // {
    //     for(int col=1;col<=(n-row);col++)
    //     cout<<" ";
    //     for(int col=1;col<=row;col++)
    //     cout<<"*"<<" ";
    //     cout<<endl;
    // }

    return 0;
}
   