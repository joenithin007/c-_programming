#include <iostream> 
#include <string>
using namespace std;

/*
arrays
   - To store similar data in one variable
*/

int main(){

    string name ="nithin";
    string names [3]={"joe","nithin","joenithin"};

    int ages [ ]={2,3,4};

    cout<<name<<"\n";  // nithin
    cout<<names<<"\n";  // 0x2de03ffd80
    cout<<names[1]<<"\n";  // nithin
    cout<<ages<<"\n";  // 0x2de03ffd74
    cout<<ages[0]<<"\n";  // 2
    names[0]="joo";
    cout<<names[0]<<"\n";  //joo

    int size=sizeof(ages)/sizeof(ages[0]);  
        cout<<"size of age is :"<< size<<"\n";  // 3

    for (int i=0;i<size;i++){
        cout<<"ages are :"<<ages[i]<<"\n";  // 2, 3, 4
    }
    
    //for each loop

    for(int i :ages)
    {
        cout<<i<<"\n";
    }


    // for (int i=0;i<3;i++){
    //     cout<<names[i]<<"\n";
    //     cout<<ages[i]<<"\n";
    // }

    return 0;  
}
