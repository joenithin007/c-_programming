#include <iostream> 
#include <string>
using namespace std;

class student {
    public:        // access specifier
        int roll_no;   // attributes
        string name;   // attributes

        void display();   // function definition

        //-- or --//
    //  // inside the class
    //     void display(){
    //         cout<<"name : "<<name<<endl;
    //         cout<<"roll_no : "<<roll_no<<endl;
    //     }   
};

void student::display(){
            cout<<"name : "<<name<<endl;
            cout<<"roll_no : "<<roll_no<<endl;
        }   


int main(){
     student joe;   // object - instances
     joe.name="joe nithin";
     joe.roll_no=2019;

     student hari;
     hari.name="hariharan";
     hari.roll_no=2016;

    //  cout<<joe.name<<endl;
    //  cout<<joe.roll_no<<endl<<endl;

    //  cout<<hari.name<<endl;
    //  cout<<hari.roll_no;

    joe.display();

    // cout<<display<<endl;
    return 0;  
}

/*

OOPS - class & objects
   classes - blueprint / template
   objects - instances

DRY - don't repeat yourself

OOPS - object oriented programming 
   -object   -real world objects
      -methods & variables

procedunal programming
   - functions/procedure
   - act on data

functions inside object -> method
   */