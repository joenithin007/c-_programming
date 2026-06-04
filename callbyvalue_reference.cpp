#include <iostream> 
using namespace std;

/*
call by value
call by reference
*/

void add5(int arr[])   // call by reference  - alias name
{
    // num+=5;
    // cout<<num<<endl;
    arr[0]=10;
}

int main(){
    
    //int num=6;
    //add5(num);
    //cout<<num<<endl;
    int arr[]={1,2,3,4,5};
    add5(arr);
    cout<<arr[0]<<endl;
    

    return 0;  
}