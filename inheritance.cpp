#include <iostream> 
#include <string>
using namespace std;

class father{
    public:
    //protected:
    string name="nithin";
    int age=19;

    void displayfather(){
        cout<<name<<endl<<age<<endl;
    }
};

class mother{
    public:
    string name="joe";
    int age=40;

    void displaymother(){
        cout<<name<<endl<<age<<endl;
    }
};

   //----- father -> base class ,  child -> derived class -----//

class child :public father, public mother{        // inheriting the child and parent - geene  // without --public class-- it denoted as --private--
                                    //  if 2 like father and mother (2) means it is (((multiple inheritance)))
    public:
    string name="joe nithin";
    void displaychild(){
        cout<<name<<endl;
        cout<<"this is child"<<endl;
    }
};

class gchild1: public child{            // multi level inheritance
    public:
    void displaygchild(){
        displayfather();
        displaychild();
    }
};

class gchild2: public child{            // hierarchical inheritance
    public:
    void displaygchild(){
        displayfather();
        displaychild();
    }
};

int main(){
    //  father p;
    //  p.displayfather();
         // child joe;
         // joe.displaychild();
      // cout<<joe.name;
             gchild1 gc;
             gc.displaygchild();

    return 0;  
}

/*
inheritance
    - methods, attributes

    1. single inheritance
    2. multiple ""
    3. multi level ""
    4. hierarchical ""
    5. hybrid inheritance
*/