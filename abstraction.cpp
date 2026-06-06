// #include <iostream> 
// using namespace std;

// class remote{
//     private:
//     void turnon(){
//         cout<<"turning on "<<endl;
//     }
//     public:
//     void on(){
//         turnon();
//         cout<<"remote on "<<endl;
//     }
// };

// int main(){
//      remote r;
//      r.on();
//     return 0;  
// }

// /*
// abstraction - hiding unwanted data
//     1. access specifiers
//     2. abstract class

//     diamond problem
// */

//------------------------------------------------------------------------------------------------------------------------------------

//abstract class

#include <iostream> 
using namespace std;

class remote{
    
    public:
    virtual void on()=0;
    
};

class samsungtv:public remote{
    void on() override{
        cout<<"This is samsung tv "<<endl;
    }
};

class LGTV:public remote{
    public:
    void on() override{
        cout<<"This is LGTV "<<endl;
    }
};

int main(){
    
    //  remote r;
    //  r.on();

    // LGTV lgtv;
    // lgtv.on();
    //  return 0;  

    remote* r=new LGTV();
    r -> on();

    r=new samsungtv();
    r -> on(); 

}

