#include <iostream>
using namespace std;

int main()
{
int n;
cout<<"enter decimal number";
cin>>n;

int ans=0;
int power=1;
 
 while(n>0)
 {
    int paritydigit=n%2;
    ans=ans+(paritydigit*power);
    power=power*10;
    n=n/2;
 }
 cout<<"\n binary digit :"<<ans;
return 0;
}