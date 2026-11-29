// factorial number ---> 0!=1
//1!=1
// 2!=2*1=2
// 3!= 3*2*1=6
// n!= n*(n-1)!

#include <iostream>
using namespace std;

int fact(int n)
{
    if(n<2)
    {
        return 1;
    }

    return n*fact(n-1);     // recursive function
}
   
int main()
{
    int a;
    cout<<"enter number";
    cin>>a;
    cout<<"factorial is:"<<fact(a)<<endl;
return 0;
}