// program of raise to power
#include <iostream>
using namespace std;


int main()
{
int a,b,result=1,j;
cin>> a>>b;
for( int i=1; i<=b; i++)
{
    
     result=result*a;
    
}
cout<<"power of a^b:"<<result<<endl;
return 0;

} 