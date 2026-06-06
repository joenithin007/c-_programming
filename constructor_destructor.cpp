#include <iostream> 
#include <string>
using namespace std;

class Car{
    public:
    string brand;
    float engine;

    Car(string a, float b){
        brand=a;
        engine=b;
        cout<<"constructor of car : "<<endl;
    }
    ~Car(){
        cout<<"destructor"<<endl;
    }
};

int main(){
    Car swift("suziki",1.3);   // object creation
    Car copy =swift;
    // swift.brand="swift";
    // swift.engine=2.0;

    cout<<copy.brand<<endl<<endl;

    cout<<swift.brand<<endl;
    cout<<swift.engine<<endl;

     
    return 0;  
}

/*
constructor
    - special function
    - called when object is created
    - name sameas class
    -no return type

 // types
    - default constructor
    - parameterised constructor
    - copy constructor

destructor
    - spl function
    - called object out of scope
    - ~Car

*/