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
   
 }
  
 int targetsum=7;
 int count=0;
 for( int i=0;i<5;i++)
 {
    for( int j=i+1;j<5;j++)
    { 
        for( int m=i+2;m<5;m++)
        {
        if(arr[i]+arr[j]+arr[m]==targetsum)
        {
        count++;
        }
        }
    }
   
 }
  cout<<"total pair of target sum:"<<count<<endl;
return 0;
}