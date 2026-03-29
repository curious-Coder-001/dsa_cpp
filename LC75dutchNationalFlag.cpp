#include<iostream>
#include<climits>
#include<vector>
#include<algorithm>
using namespace std;


// int n=num.size();
//  int count0=0, count1=0,count2=0;

// for (int i=0;i<n;i++){
//     if(num[i]==0)
//         count0++;
//     else if(num[i]==1)
//         count1++;
//     else
//         count2++;   
// }
// int idx=0;
// for(int i=0;i<count0;i++){
//     num[idx++]=0;
// }
// for(int i=0;i<count1;i++){
//     num[idx++]=1;
// }
// for(int i=0;i<count2;i++){
//     num[idx++]=2;
// }
//we apply 2 pass in the given array



//we need apply 1 pass
//Dutch national flag algorithm

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low=0,mid=0, high=nums.size()-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[mid],nums[low]);
                mid++;
                low++;
            }else if(nums[mid]==1){
                mid++;
            }else{
                swap(nums[mid],nums[high]);
                    high--;
                
            }
        }

    }
};




