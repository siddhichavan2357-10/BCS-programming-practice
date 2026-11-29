#include <iostream>
using namespace std;

int main()
{
int arr[]={2,5,1,4};
int i,j,n=4,temp;
/*cout<<"enter array size";
    cin>>n;
    cout<<"enter array element";
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
*/
for(i=1;i<n;i++)
    {
        for(j=i-1;j<n;j++)
        {
            temp=arr[i];
            j=j-1;
           while(temp<arr[j]&&j>=0) 
           {
            arr[j+1]=arr[j];
            j=j-1;
           }
  arr[j+1]=temp;
      }
        }
       cout<<"sorted array";
    for(i=0;i<n;i++)
    {
        cout<<endl<<arr[i];
    }
return 0;
}