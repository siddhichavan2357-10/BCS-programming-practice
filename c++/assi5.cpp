#include <iostream>
using namespace std;
class fibo
{
    int a,b,c,i;
    public:
    fibo();
    void show();
  ~  fibo()
  {
    cout<<"\n clear";
  }
};
fibo::fibo()
{
    a=0;
    b=1;
}
void fibo:: show()
{
    cout<<"\n \n fibonacci series is"<<"\n \n";
    for(i=1;i<=5;i++)
    {
      if(i==1)
       {
         cout<<"\t"<<a;
         continue;
       }
       if(i==2)
       {
        cout<<"\t"<<b;
        continue;
       }
       c=a+b;
       cout<<"\t"<<c;
       a=b;
       b=c;
    }
}

int main()
{
fibo a;
a.show();
return 0;
}