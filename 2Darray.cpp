#include<iostream>
#include<utility>
using namespace std;
#include<vector>
#include<climits>

int main(){
    // int arr[5]={1,2,3,4,5};
    

    int matrix[3][3]={{1,2,3},{4,5,6},{7,8,9}};    // int matrix[4][3];
    int rows=3;
    int cols=3;
    
    // matrix[2][1]=18;
//loop for taking input    
    // for(int i=0;i<rows;i++){//for rows
    //     for(int j=0;j<cols;j++){//for columns
    //         cin>>matrix[i][j];
    //     } 
    // }
//loops for print output
    // for(int i=0;i<rows;i++){//for rows
    //     for(int j=0;j<cols;j++){//for columns
    //         cout<<matrix[i][j]<<' ';
    //     }
    //     cout<<endl;
    // }

//linear search in 2d array
// int tar=18;
//  vector <pair<int,int>>p;//creating a vector so that it can store all the pairs
//     for(int i=0;i<rows;i++){
//         for(int j=0;j<cols;j++){
//             if(matrix[i][j]==tar){
//                 p.push_back({i,j});
//             }
//         }
//     }
//     if(p.empty()){
//         cout<<"-1";
//     }else{
//     for(auto pos:p){
//         cout<<pos.first<<" "<<pos.second;
//     }
// }   
//maximum  row sum
// int maxRsum=INT_MIN;
// for (int i=0;i<rows;i++){
//     int rowSum=0;
//     for(int j=0;j<cols;j++){
//           rowSum+=matrix[i][j];
//     }
//     maxRsum=max(maxRsum,rowSum);
// }
//     cout<<maxRsum;

// maximum column sum
// int maxCsum=INT_MIN;
// for (int i=0;i<cols;i++){
//     int colSum=0;
//     for(int j=0;j<rows;j++){
//           colSum+=matrix[j][i];
//     }
//      maxCsum=max(maxCsum,colSum);
//  }
//     cout<<maxCsum;


//sum of diagonal elements of an square matrix

   int sum=0,n=3;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(i==j){
            sum+=matrix[i][j];
        }else if(j==n-1-i){
            sum+=matrix[i][j];
        }
    }
} 


//more optimised code
// for(int i=0;i<n;i++){
//     sum+=matrix[i][i];
//     if(i!=n-i-1){
//         sum+=matrix[i][n-i-1];
//     }
// }
cout<<sum;

 return 0;
}