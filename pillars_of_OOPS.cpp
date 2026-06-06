#include <iostream> 
#include <string>
using namespace std;

class student{
    private:            //public:
    string name;   // attributes
    int roll_no;   // attributes

    public:
    student(string name, int roll_no){       //----- methods of the attributes -----//
        this->name=name;
        this->roll_no=roll_no;
    }

    void display(){
        cout<<"name : "<<name<<endl;
        cout<<"roll no : " <<roll_no<<endl;    
    }
};

int main(){
     student joe("joe nithin", 19);
     joe.display();
     return 0;  
}


/*
pillars of oops  - 4 types
   - encapulation
        - data/attributes & function/method - single entity - class
        - restrict access of the object - attributes
   - inheritance
   - polymorphism
   - abstraction
*/