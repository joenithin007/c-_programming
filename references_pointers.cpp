#include <iostream> 
using namespace std;

/*
references - alias
*/

int main(){
     int age=18;

     int copyage=age;
     int &aliasage=age;

     age=19;

     cout<<"reference : "<<aliasage<<"\n";
     cout<<"copy : "<<copyage<<"\n";

     cout<<&age<<"\n";
     
     // pointer -variable that can store the adds of another variable

     int* ptr =&age;
     cout<<ptr<<"\n";
     cout<<"*ptr : "<<*ptr<<"\n";  // de referincing operator

     // changing from pointer to value

     *ptr=20;
     cout<<age<<"\n";

    return 0;  
}