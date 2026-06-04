#include <iostream> 
using namespace std;

/*
  scope :
      - global variable
      - local variable
*/

int a=15;  // global variable

int print()
{
    int a=6;  // local variable
    cout<<a<<endl;
    return a;
}

int main(){

    print();
    cout<<a<<endl;
    return 0;  
}