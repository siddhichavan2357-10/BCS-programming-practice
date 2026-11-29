#include <iostream>
using namespace std;

class book{
    int bookid;
    float prize;
    static int count;   //default=0   //static data member //
    public:
    void getdata(int i,float j)
    {
        bookid=i;
        prize=j;
    }
    void showdata()
    {
        cout<<"bookid :"<<bookid<<endl;
        cout<<"prize :"<<prize<<endl;
    }

static void showcount()     // satic member function
{

    cout<<"count of object of class book"<<count<<"\n";
    count++;
}
};
int book::count=1;
int main()
{
book b1,b2,b3;
b1.getdata(1,2);
book::showcount();    //static function calling
b1.showdata();

b2.getdata(3,4);
book::showcount();   
b2.showdata();

b3.getdata(5,6);
book::showcount();
b3.showdata();
return 0;
}