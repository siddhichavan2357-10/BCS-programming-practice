// recursion ---> a function call itselt
//fibonacci series ---> 1,1,2,3,5,8,13,21......so on

#include <iostream>
using namespace std;
 int fibonacci(int n)
 {
    if(n<2)
    {
        return 1;
    }
    return fibonacci(n-2)+fibonacci(n-1);
 }

int main()
{
int a;
cout<<"enter number";
cin>> a;
cout<<"fibonacci series at position :"<<a<<" is:"<<fibonacci(a);
return 0;
}