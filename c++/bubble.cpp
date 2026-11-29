#include <iostream>
using namespace std;
 
class bubble
{
    int a[10],n,i,j,temp;
    public:
    void getdata();
    void displaydata();

};
void bubble:: getdata()
{
    cout<<"enter array size";
    cin>>n;
    cout<<"enter array element";
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }
}

void bubble:: displaydata()
{
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    cout<<"sorted array";
    for(i=0;i<n;i++)
    {
        cout<<endl<<a[i];
    }
   /*for(j=0;j<n;j++)
    {
        cout<<endl<<a[j];
    }*/
}


int main()
{
bubble b;
b.getdata();
b.displaydata();
return 0;
}