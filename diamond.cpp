#include <iostream> 
using namespace std;

//--diamond problem --//

class A{
    public:
    void show(){
        cout<<"show "<<endl;
    }
};

class B : virtual public A{    
};

class C : virtual public A{
};

class D :public C, public B{

};

int main(){
     D d;
     d.show();
    return 0;  
}