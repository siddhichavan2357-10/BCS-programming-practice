#include <iostream>
using namespace std;


class sort
{
  int arr[6],temp,i;
  public:
  void get();
  void out();
  void result();
};
void sort::get()
{
    cout<<"enter array element"<<endl;
    for(i=0;i<6;i++)
    {
        cin>>arr[i];
    }
    
}
void sort::out()
{
    for(i=0;i<6;i++)
    {
        if(arr[i]>arr[i+1])
        {
            temp=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=temp;
            //i++;
        }
        }
}
void sort::result()
{
        for(i=1;i<6;i++)
        {
            cout<<arr[i]<<" ";
        }
}

int main()
{
 sort s1,s2,s3;
 s1.get();
 s2.out();
 s3.result();
return 0;
}