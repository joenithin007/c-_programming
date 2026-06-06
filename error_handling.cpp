// #include <iostream> 
// using namespace std;

// int main(){
//      int a=45;
//      int b=0;

//      try{
//         if(b==0)
//         throw 0;
//         int c=a/b;
//      }catch(int e){
//         cout<<"divided by 0"<<endl;
//      }

//      //int c=a/b;

//     return 0;  
// }

//---------------------------------------------------------------------------------------------
//--- for string ---//

#include <iostream> 
using namespace std;

int main(){
     int a=45;
     int b=0;

     try{
        if(b==0)
        throw string("divide by 0");
        int c=a/b;
     }
     
     catch(string e){
        cout<<e<<endl;
     }

     //int c=a/b;

    return 0;  
}