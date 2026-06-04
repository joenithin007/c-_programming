#include <iostream> 
using namespace std;

/*
nested conditions - if inside another if statement
*/

int main(){

    int age=19;
    int gender='M';

    if(age<18)
    {
        if(gender=='M'){
            cout<<"you are boy";
        }
        else
        {
            cout<<"you are girl";
        }
    }
    else
    {
        if(gender=='M')
        {
            cout<<"you are man";
        }
        else
        {
            cout<<"you are women";
        }
    }
   
    return 0;  
}
