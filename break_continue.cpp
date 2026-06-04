#include <iostream> 
using namespace std;

int main(){
    for (int i=0;i<20;i++)
    {
    if(i==2)
    continue;  

    if (i==6)
    break;
    cout<<i<<"\n";
    }
    return 0;  
}


/*
     //continue statement

    for (int i=0;i<10;i++){
        if(i==5)
        continue;
        cout<<i1<<"\n";
   }
*/