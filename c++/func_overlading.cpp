// function overloading //
// we can use same function in different ways 
// here function sum is use to add 2 and three numbers
// also return type of function is float and int for the same function "sum"
// we can also use different datatype for argument 
#include <iostream>
using namespace std;
 float sum( float a, int b=0)
 {
    cout<<"func 1";
    return (a+b);
    
 }
 int sum ( int a, int b=0 , int c=0)
 {
    return a+b+c;
    cout<<"func 2";
 }
int main()
{
cout<< " the sum of two variable :"<<sum(5,1)<<endl;
cout<< " the sum of three variable:"<<sum( 5,4)<<endl;
return 0;
}