#include <iostream>
using namespace std;
 # define MAX 25
 class stack
 {int a[MAX];
 int top;
 public:
 stack()
 {
    top=-1;
 
 }
void push(int);
int pop();

int isempty();

int isFull();
void disp();

 };

void stack::push(int)
{
    top=top+1;
    a[top]=i;
}
int stack::isFull()
{
    if(top==MAX-1)

    return 1;
    else
     return0;
}
 int stack::isempty()
 {
    if(top==-1)
    return 1;
else
return 0;
 
 }


int main()
{

return 0;
}