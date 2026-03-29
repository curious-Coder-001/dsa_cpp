#include<iostream>
using namespace std;
#include<vector>
#include<climits>

//maximum subarrays
// int main(){
//     int sz=5;
//     int arr[5]={1,2,3,4,5};

//     for(int st=0;st<sz;st++){
//         for(int ed=st;ed<sz;ed++){
//             for(int i=st;i<=ed;i++){
//             cout<<arr[i];
//             }
//             cout<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;

// }


//maximum subarray sum


// int main(){
    // int sz=7;
    // int arr[]={3,-4,5,4,-1,7,-8};

    // int maxSum=INT_MIN;

    // for(int st=0;st<sz;st++){
    //     int currentSum=0;
    //     for(int ed=st;ed<sz;ed++){
    //          currentSum+=arr[ed];
    //          maxSum=max(currentSum,maxSum);
    //     }
    // }
    // cout<<maxSum<<endl;

    // return 0;
// }


//Kadan's algorithm 



int main(){
    int sz=7;
    int arr[]={3,-4,5,4,-1,7,-8};

    int maxSum=INT_MIN;
     int currentSum=0;

    for(int i=0;i<sz;i++){
        currentSum+=i;
        maxSum=max(currentSum,maxSum);
        if(currentSum<0){
            currentSum=0;
        }
        
    }
    cout<<maxSum<<endl;

    return 0;
}