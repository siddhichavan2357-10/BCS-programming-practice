
#include <iostream>
using namespace std;


class linear
{
    int ar[10],i,num,pos,n;
    public:
    void getdata();
    void out(); 
};
void linear ::getdata()
{
    cout<<"enter array size";
    cin>> n;
    cout<<"enter array element";
    for(i=0;i<n;i++)
    {
        cin>>ar[i];