#include <iostream>
using namespace std;

class binary
{
    int i,ar[10],first,last,middle,n,num;
    public:
    void setdata();
    void out();

};
void binary::setdata()
{
    cout<<"enter array size :";
    cin>>n;
    cout<<"enter array element :";
    for(i=0;i<n;i++)
    {
        cin>>ar[i];
    }
   cout<<"enter number to be find ";
   cin>>num;
}
void binary::out()
{
 int flag=0;
 first=0;
 last=n-1;
 while(first<=last)
 {
    middle=(first+last)/2;
  
    if(ar[middle]==num)
    {
    
    cout<<num<<" found at position "<<middle+1<<endl;
    flag=1;
     break;
    }
   
 
 if(ar[middle]<num)
 {
first=middle+1;
 }
 else{
    last=middle-1;
 }
 }
 
 if(flag==0)
 {
    cout<<"number not found";
 }
 }


int main()
{
binary b;
b.setdata();
b.out();
return 0;
}