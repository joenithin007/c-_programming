#include <iostream> 
#include <string>
using namespace std;

class Car{
    public:
    string brand;
    float engine;

    Car(string brand, float engine){
        this->brand=brand;   // for using the same name 
        this->engine=engine;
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