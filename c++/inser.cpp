#include <iostream>
using namespace std;
class insertion
{
int arr[10],i,j,temp,n;
public:
void getdata();
 void sort();
 void display();
};
void insertion:: getdata()
{
    cout<<"enter array size";
    cin>>n;
    cout<<"enter array element";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
}

void insertion ::sort(){
for(i=1;i<n;i++)
    {
            temp=arr[i];
            j=i-1;

           while(temp<arr[j]&&j>=0) 
           {
            arr[j+1]=arr[j];
            j=j-1;
           }
  arr[j+1]=temp;
      }
        
}
 
void insertion ::display()
{
cout<<"sorted array";
    for(i=0;i<n;i++)
    {
        cout<<endl<<arr[i];
    }
}
 


int main()
{
  insertion i;
  i.getdata();
  i.sort();
  i.display();

/*cout<<"enter array size";
    cin>>n;
    cout<<"enter array element";
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
*/

       
return 0;
}