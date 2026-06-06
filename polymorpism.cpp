#include <iostream> 
using namespace std;

class remote{     // base class
    public:
    virtual void show()=0;
    // {
    //     cout<<"remote"<<endl;
    // }
       // void show(int i){                     // compile time polymorpism
       //     cout<<"remote"<<i<<endl;
       // }
};

class TV : public remote{
    public:
    void show()override{
        cout<<"TV remote"<<endl;
    }
};

class AC : public remote{
    public:
    void show()override{
        cout<<"AC remote"<<endl;
    }
};

int main(){

    //  remote r;
    //  r.show(5);

    remote* r;  // base class
    
    AC ac;   // derived class
    TV tv;   // derived class

    r= &ac;
    r->show();

    r=&tv;
    r->show();

    ac.show();
    tv.show();

    return 0;  
}

/*
polymorpism - many forms
    1 - compile polymorpism - overloading
    2 - runtime polymorpism - overriding
*/