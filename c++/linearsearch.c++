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
    }
}
void linear::out()
{
    int c=0;
    cout<<"enter number to be search";
    cin>>num;
    for(i=0;i<n;i++)
    {
        if(num==ar[i])
        {
            
                c=1; 
                pos=i+1;
                break;
            }
    }
            if(c==0)
            {
                cout<<"number not found";
            }
            else
            {
                cout<<"number at position"<<pos;

            }
        
    
}
int main()
{
linear l;
l.getdata();
l.out();
return 0;
}