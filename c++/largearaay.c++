#include <iostream>
using namespace std;

 
int main()
{
 int array[]={1,2,6,4,5,8};
 int size=6;
 int max=0;
for( int i=0;i<size;i++){
    if(array[i>max]){

    max=array[i];
    }
}
   cout<<max;
return 0;
}