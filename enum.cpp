#include <iostream> 
using namespace std;

enum day {
    SUNDAY,
    MONDAY,
    TUESDAY,
    WEDNESDAY,
    THURSDAY
};

int main(){
     day today =TUESDAY;
     day tomorrow =WEDNESDAY;
     cout<<"day:" <<(today+1)<<"\n";
    return 0;  
}