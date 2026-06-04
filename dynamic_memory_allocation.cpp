#include <iostream> 
using namespace std;

/*
dynamic memory allocation
*/

int main(){
    //  int age=19;  // compile time allocation

    //  int* ptr;
    //  ptr = new int;  // runtime allocation
    //  *ptr=19;
    //  cout<<*ptr;

    int num;
    cout<<"enter the number of students : ";
    cin>>num;
    
    int* arr=new int[num];

    cout<<"enter"<<num<<"numbers :";
    for (int i=0;i<num;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<num;i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;  
}