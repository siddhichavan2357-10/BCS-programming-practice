#include <iostream>
using namespace std;

int main()
{
int i=1,j,arr[]={5,4,3,2,1};
 int n=5,temp;
for(i=0;i<n;i++)
{
int temp=arr[i];
    j=i-1;
    while(temp<arr[j]&&j>=0)
    {
        swap(arr[j+1],arr[j]);
        j=j-1;
    }
    arr[j+1]=temp;
}
for(i=0;i<n;i++)
{
cout<<arr[i]<<" ";
}
return 0;
}