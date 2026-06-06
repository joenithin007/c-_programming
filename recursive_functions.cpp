#include <iostream> 
using namespace std;

//recursion - function calling itself

int fact(int n){
    if(n==0)
    return 1;
return n*fact(n-1);
}

int main(){
    cout<<fact(5);
    return 0;  
}


//---------------------------------------------------------------------------------------------------------------------------------
//using for loop for factorial - example 

// #include <iostream> 
// using namespace std;

// int main(){
//     int n=5;
//     int fact=1;

//     for (int i=1;i<=n;i++)
//     fact *=i;
//     cout<<fact;
//     return 0;  
// }