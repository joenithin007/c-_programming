#include <bits/stdc++.h> 
using namespace std;

int main(){

    //unordered_map <string, int> age;  // un-ordered mapping
    map <string, int> age;   // ordered mapping
    
    age["joe"]=18;
    age["nithin"]=19;
    age["joe nithin"]=8;

    age["joe"]=19;

    age.insert({"joe nithin",2});

    //age.erase("joe");

    cout<<age.size()<<endl;
    cout<<age.empty()<<endl;

    for(auto i:age){
        cout<<i.first<<" "<<i.second<<endl;
    }
    
    return 0;  
}