#include <iostream> 
#include <cmath>
using namespace std;

 /*
 math functions
     -min
     -max
     -sqrt
     -pow
     -round
     -log
 */

int main(){
    int a=5;
    int b=10;

    cout<<max(a,b)<<"\n";  // maximum number - 10
    cout<<min(a,b)<<"\n";  // minimum number - 5

    //#include <cmath>

    cout<<sqrt(9)<<"\n";  // square root of 9 is 3
    cout<<pow(2,3)<<"\n";  // power of 2^3 is 8
    cout<<round(5.4)<<"\n";  // round off - 5   // if it is 5.5 or higher means it is - 6
    cout<<ceil(5.4)<<"\n";  // round of in upper number - 6
    cout<<floor(5.4)<<"\n";  // round of in lower number - 5

    cout<<log(2);  // log of 2 is - 0.0693147


    return 0;  
}
