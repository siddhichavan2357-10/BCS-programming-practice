//example of multiple inheritance.


#include <iostream>
using namespace std;
class student
{
    protected:
    int r;
    char nm[20];
    int m1,m2,m3;
    public:
    void get();

};
void student::get()
{
cout<<"\n student name:";
cin>>nm;
cout<<"\n roll number:";
cin>>r;
cout<<"\n marks of 3 subject:";
cin>>m1>>m2>>m3;
}
class sports
{
    protected:
    int sp_marks;
    public:
    void input();
};
void sports::input(){
    cout<<"\n enter marks of sports:";
    cin>>sp_marks;
}
class result:public student,public sports
{

    float avg,total;
    public:
    void display();
};
void result::display(){

    total=m1+m2+m3+sp_marks;
    avg=total/4;
    cout<<nm<<endl<<r<<endl;
    cout<<"sub1:"<<m1<<endl;
    cout<<"sub2:"<<m2<<endl;
    cout<<"sub3:"<<m3<<endl;
    cout<<"sport:"<<sp_marks<<endl;
    cout<<"total:"<<total<<endl<<"avg:"<<avg<<endl;
}
int main()
{
result a;
a.get();
a.input();
cout<<"student info"<<endl;
a.display();

return 0;
}