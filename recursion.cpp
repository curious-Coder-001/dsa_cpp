#include<iostream>
using namespace std;
#include<vector>
//function call itself again and again unless applying stopping condition 

//print 1 to 9 using recursion

// void printNum(int n){
//      if(n==1){
//         cout<<n<<endl;
//         return;
//      }
//      cout<<n<<" ";
//      printNum(n-1);
// }



//find N foctorial


// int nfactorial(int n){
//     if(n==0){
//         return 1;
//     }
//     return n*nfactorial(n-1);
// }

//sum of N numbers using recursion
// int sumN(int n){
//     if(n==0){
//         return 0;
//     }
//     return n+sumN(n-1);
// }

//fibonacci nth term using fibonacci
// int fibonacciN(int n){
//     if(n==0 || n==1){
//         return n;
//     }
//     return fibonacciN(n-1)+fibonacciN(n-2);
// }



//check if the array is sorted or not 

// bool isSorted(vector<int> arr,int n){
//     if(n==0 || n==1){
//         return true;
//     }

//     return arr[n-1]<=arr[n-2] && isSorted(arr, n-1);
// }


int main(){
    vector<int> arr={5,4,3,2,1,9,5,3,45,6,9,3,65,8};
    cout<<RBS(arr,9,0,arr.size()-1);    
    return 0;
}