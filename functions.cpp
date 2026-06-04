// #include <iostream> 
// using namespace std;

/*
functions
    -input output
    -reusability

declaration
definition    -initilization
calling       -use

function parameters

*/
//---------------------------------------------------------------------------------------------------------------
// void after5 ()    // function declaration
// {
//     int age;
//     age=19;
//     cout<<"age after 5 years is "<<age+5<<endl;
// }

// int main(){
//       after5();
      
//     return 0;  
// }
//-------------------------------------------------------------------------------------------------------------------

#include <iostream> 
#include <string>
using namespace std;


void after5 (int, int, string);

int main(){
     int age;
     age=19;
     after5(age,2,"hello ");  //function calling  - arguments
     after5(18,5,"hi ");  // multiple values for after5 is available here

    return 0;  
}

  // return type - output type
  void after5(int a, int b, string c)
  {
    cout<<c<<"age after"<<b<<" years is :" <<a+b<<endl;  // 21   // 23
  }