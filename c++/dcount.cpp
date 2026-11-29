#include <iostream>
using namespace std;

int main()
{
int n,count=0;
cout<<"enter number"<<endl;
cin>>n;
while(n>0)
{
   

n= n/10;
count++;
}
cout<<"digit is:"<<count;

return 0;
}