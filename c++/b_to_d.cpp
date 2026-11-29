#include <iostream>
using namespace std;

int main()
{
int n;
cin>>n;
 
 int ans=0;
 int power=1;

while(n>0)
{                               //n+101
  int lastdigit = n%10;        //1             //0          //1
  ans=ans+(lastdigit*power);   //0+(1*1)=1    //1+(o*2)=1   //1+(1*4)=5
    power=power*2;             //2            //4           //8
    n=n/10;                    //10           //1           //0
}
cout<<ans;         //5

return 0;
}