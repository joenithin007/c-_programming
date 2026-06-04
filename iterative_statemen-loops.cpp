// #include <iostream> 
// using namespace std;

// int main(){

//    int n=10;  //boundary - count
//    int i=1;  //iteration  - initialization -1

//    while(i<=n){  // condition check -2
//    cout<<i<<"\n";  //print
//    i++;       //update
//    }
//     return 0;  
// }

 //iterative statement - loops
 // while loop
 /*
 initialization, condition, increment
 */
 

 /*#include <iostream> 
using namespace std;

int main(){
    int n=10;
    int i=1;

    do{
        cout<<i<<"\n";
        i++;
    }while(i<=n);

// for reverse numbers
    int n1=1;
    int i1=10;

    do{
        cout<<i1<<"\n";
        i1--;
    }while(i1>=n1);

// getting an input and quit while clicking q


    char c;

    do{
        cout<<"enter a character";
        cin>>c;
        cout<<"your character is :<<c";
    }while(c!='q');
 
    return 0;  
}*/


///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
 //for loop - definative count

// #include <iostream> 
// using namespace std;

// int main(){

//     int n=10;
//     for(int i=1;i<=n;i+=2){
//         cout<<i<<"\n";
//     }
   

//     // int n1=1;
//     // for(int i1=10;i1>=n1;i1--){
//     //     cout<<i1<<"\n";
//     // }
   

//     return 0;  
// }


/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
nested loop - loop inside another loop
*/


#include <iostream> 
using namespace std;

int main(){
  int n=5;
int m=5;

for(int i=0;i<n;i++)
{
    cout<<"row :"<<i+1<<"\n";
    for(int j=0;j<m;j++)
    {
        cout<<"*";
    }cout<<"\n";
}
    return 0;  
}

