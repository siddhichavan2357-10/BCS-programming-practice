#include <iostream>
using namespace std;
 
int m=10;

int main()
{ 
    int m=20;
    {
        int k=m;     //k=20
        int m=30;    //m=30
        cout<<" inner block"<<endl;
        cout<<"k"<< k<<endl;
     cout<<"m"<<m<<endl;
         cout<<"::m"<<::m<<endl; //m=10
       
     }
        cout<<"outer block"<<endl;
        cout<<"m"<<m<<endl;         //m=20
     cout<<"::m" << ::m<<endl;      // m= 10      
                       


return 0;
}
/*  
    *scope resulution operator*
 to access static menber of class
 to write menber function of class outside the class
 to acess globl version of variable
*/


