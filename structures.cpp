#include <iostream> 
using namespace std;

// named structures

struct me {          // struct {   - for unnamed structures
    string name;  // structure members
    int age;      // members
    float cgpa;   // members
};                   // }joe;    - for unnamed structure   // structure variables

int main(){

    me joe;          // no need this line for unnamed structure

    joe.name="joe";
    joe.age=19;
    joe.cgpa=7.8;

    cout<<joe.name<<"\n";
    cout<<joe.age<<"\n";
    cout<<joe.cgpa<<"\n";


    return 0;  
}
