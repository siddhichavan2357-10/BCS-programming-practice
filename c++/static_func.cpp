#include <iostream>
using namespace std;
class value{
 static int count;    // static data member   //declaration
public:
void display()
{
    cout<<" no of object are created "<< count<<endl;
    count=count+1;
}

};
int value :: count=1;   //defination  //syntax data_type classname :: s_d_name
int main()              //by default value is 0  
{
value a,b,c;
a.display();
b.display();
c.display();
return 0;
}