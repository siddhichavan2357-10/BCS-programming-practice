/* Q find the difference between the sum of even and sum of odd indices */
#include <iostream>
using namespace std;

int main()
{
   int arr[8]={8,7,6,5,4,3,2,1};
   int diff=0;

   for(int i=0 ;i<sizeof(arr)/sizeof(arr[0]);i++)
   {
    if(i %2 == 0)
    {                                //index start from 0
        diff=diff+arr[i];           //value at even index is added to diff variable
    }
    else
    {
        diff=diff-arr[i];          //value at odd index id substract from diff variable
    }
   }
   cout<<"Difference :"<<diff<<endl;

return 0;
}
/* Output:
Difference :4
*/