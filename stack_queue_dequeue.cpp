// #include <bits/stdc++.h> 
// using namespace std;

// int main(){

//     stack <int> st;   // LIFO
//     st.push(5);   // push
//     st.push(6);

//     st.top()=65;  // able to change the top order   // top

//     cout<<st.top()<<endl;

//     st.pop();   // pop

//     cout<<st.top()<<endl;   

//     cout<<st.size()<<endl;  //size

//     cout<<st.empty();
     
//     return 0;  
// }


//------------------------------------------------------------------------//
//----- queue -----//

// #include <bits/stdc++.h> 
// using namespace std;

// int main(){

//     queue <int>q;   // FIFO

//     q.push(5);
//     q.push(7);
//     q.push(3);
//     cout<<q.front()<<endl;  // 5
//     cout<<q.back()<<endl;  // 3

//     q.pop();   // deleted the front/first order

//     cout<<q.front()<<endl;  //7
//     cout<<q.back()<<endl;  //3

//     cout<<q.size()<<endl;   // 2
//     cout<<q.empty()<<endl;   // 0 - false that means it is not empty
     
//     return 0;  
// }


//---------------------------------------------------------------------------------------------------------------------//
  //----- dequeue -----//

#include <bits/stdc++.h> 
using namespace std;

int main(){
    deque <int> dq;

    dq.push_front(7);
    dq.push_back(5);

    cout<<dq.front()<<endl;   // 7
    cout<<dq.back()<<endl;   // 5

    dq.pop_front();
    dq.pop_back();

    cout<<dq.front()<<endl;

    return 0;  
}