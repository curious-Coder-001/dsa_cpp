#include<iostream>
#include<vector>
#include<list>
#include<stack>//when we use <stack> we donot need to implement all 
// below code as stack provides us all the function we will need 
using namespace std;


//so basically we donot need all the below codes if we use <stack> header file
// class Stack{
//     // vector<int> v;//stack using vector
//     list<int> ll;//stack using linked list
   

// public:
// // stack using vector
// //     void push(int val){//0(1)
// //         v.push_back(val);
// //     }

// //     void pop(){//0(1)
// //         v.pop_back();
// //     }

// //     int top(){//0(1)
// //         return v[v.size()-1];
// //     }

// //     bool empty(){
// //         return v.size()==0;
// //     }


// //stack using linked list
// void push(int val){
//     ll.push_front(val);
// }

// void pop(){
//     ll.pop_front();
// }

// int top(){
//     return ll.front();
// }

// bool empty(){
//     return ll.size()==0;
// }

// };


int main(){
    // Stack s;

    stack<int> s;

    s.push(10);
    s.push(17);
    s.push(26);
    s.push(7);
    s.push(4);
    s.pop();
    

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
    return 0;
}