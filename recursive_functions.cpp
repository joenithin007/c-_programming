#include <iostream> 
using namespace std;
//recursion - function calling itself

int main(){
    int n=5;
    
     int fact(int n)
     {
        return n*fact(n-1);
     }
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