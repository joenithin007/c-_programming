#include <bits/stdc++.h> 
using namespace std;

int main(){

     set <int> nums;  // declaration

     nums.insert(5);  // 5
     nums.insert(7);  // 7
     nums.insert(3);  // 3
     nums.insert(3);  // it shows nothing bcz 3 is already inserted

    //  nums.erase(5);  // it erases the 5

    //  nums.clear();  // it clears all and size is empty - 1 - true


     for(auto i : nums){
        cout<<i<<endl;
     }

     cout<<nums.size()<<endl;  // 3
     cout<<nums.empty();  // 0 - false - it is not empty / 1 - means it is empty

    return 0;  
}

/*
sorted unique no modify no index
for each auto
insert erase clear size empty
*/