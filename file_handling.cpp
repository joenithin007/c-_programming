#include <iostream> 
#include <fstream>
using namespace std;

int main(){

    string text;
    ifstream file("sample.txt");    // fstream is also available for read and write

    while(getline (file,text)){
        cout<<text<<endl;
    }
    // file>>text;
    // cout<<text<<endl;

    //  ofstream file("sample.txt", ios::app);
    //  file<<"this is sample file "<<endl;

     file.close();

    return 0;  
}