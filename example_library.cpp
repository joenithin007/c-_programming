#include <iostream> 
using namespace std;

class author{
    protected:
    int id;
    string name;

    public:

    void displayauthor(){
        cout<<"author's name : "<<name<<endl;
    }

    author(int id, string name){
        this->id=id;
        this->name=name;
    }
};

class book //:public author
{
    public:
    int book_id;
    string book_name;
    author *Author;

    void displaybook(){
        cout<<"book's name : "<<book_name<<endl;
        Author->displayauthor();
    }

    book(int book_id, string book_name, author *Author){
        this->book_id=book_id;
        this->book_name=book_name;
        this->Author = Author;
    }
};

int main(){
    author a1(1,"jk rowling");
    book p1(1,"philosopher stone",&a1);
    p1.displaybook();

    return 0;  
}

/*
is - a relationship
remote,tv remote -> TV remote is a remote
                derived class is a base class

    has a relationship
    book has a author
*/