#include <iostream>
using namespace std;

int main()
{
 int arr[6];
 int i;
 cout<<"enter array element";
 for( i=0;i<5;i++)
 {
    
    cin>>arr[i];
   // cout<<arr[i]<<endl;
 }
  cout<<arr[i]<<endl;
 int targetsum=7;
 int count=0;
 for( int i=0;i<5;i++)
 {
    for( int j=i+1;j<5;j++)
    {
        if(arr[i]+arr[j]==targetsum)
        {
        count++;
        }
    }
   
 }
  cout<<"total pair of target sum:"<<count<<endl;
return 0;
}