#include <iostream>
using namespace std;
class selection {
    int arr[10];
     int n,temp,pos,i,j;
    public:
    void getdata();
    void sort();
    void display();

};
void selection::getdata()
{
    cout<<"enter array size";
    cin>>n;
    cout<<"enter array element";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
}
void selection::sort()
{
    for(i=0;i<n-1;i++)
    {
pos=-1;
for(j=0;j<n;j++)
{
temp=arr[i];

    if(arr[i]>arr[j])
    {
        pos=j;
    }
    /*else if(arr[j]==arr[j+1])
    {
    pos=j;
    }*/
}
    
arr[i]=arr[pos];
arr[pos]=temp;
temp=arr[j+1];
    }  
}

void selection::display()
{
    cout<<"sorted array";
    for(i=0;i<n;i++)
    {
        cout<<endl<<arr[i];
    }
}

int main()
{
selection s;
s.getdata();
s.sort();
s.display();
return 0;
}