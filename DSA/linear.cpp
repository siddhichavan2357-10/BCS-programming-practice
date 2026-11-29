#include <iostream>
using namespace std;

int main()
{
int arr[]={2,3,4,6,7,8,9};
int element =4;
 int n=sizeof(arr)/sizeof(arr[0]);
for (int i=1;i<n;i++)
{
    if (arr[i]<element)
    {
arr[i]=arr[i+1];
    
     
    {
        cout<<arr[i];
        break;
    }
}
}
return 0;
}