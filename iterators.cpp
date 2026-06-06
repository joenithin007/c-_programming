#include <bits/stdc++.h> 
using namespace std;

int main(){

    // vector <int> age={1,2,3,4,5};
    // for (int i=0;i<age.size();i++){
    //     cout<<age[i]<<endl;
    // }

    //--- or ---//


    // set <int> age={1,2,3,4,5};

    // for(auto i:age){
    //     cout<<i<<endl;
    // }

    //----- for reverse -----//


    set <int> age={1,2,3,4,5};

    cout<<*find(age.begin(),age.end(), 1 )<<endl;   // finding the value that is available or not, available means it will show otherwise it will show randon numbers

    for(auto i=age.begin();i!=age.end();i++){    // 1,2,3,4,5
    //for(auto i=age.rbegin();i!=age.rend();i++){    // for reverse numbers 5,4,3,2,1
        cout<<*i<<endl;
    }


    return 0;  
}