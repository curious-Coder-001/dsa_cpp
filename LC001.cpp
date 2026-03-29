#include<iostream>
#include<vector>
#include<climits>
using namespace std;

//two pointer approach, time complexity o(nlogn)
//optimise approach but we need to sort the array/vector first without changing the their original indices
// only applicable for sorted arrays

vector<int> pairSum(vector<int>nums,int target){
    //   sort(nums.begin(),nums.end());
    vector<int>ans;
         sort(nums.begin(),nums.end());   //this part of sorting indicates the sorting the array in ascending order with changing  their original indices, but we have to solve the question on the basis of their original indices
 
    int sz=nums.size(), start=0, end=sz-1;
 
    while(start<end){
        if(nums[start]+nums[end]<target){
            start++;
        }else if(nums[start]+nums[end]>target){
            end--;
        }else if(nums[start]+nums[end]==target){
             ans.push_back(start);
             ans.push_back(end);
            return ans;
        }
    }
    return ans;

}//this part of the code is incomplete as sorting is not completed



//brute forc approach , time complexity o(n^2)
//no need to sort the array/vector

vector<int> pairSum(vector<int>nums,int target){
vector<int>ans;

int sz=nums.size();

for(int i=0;i<sz;i++){
    for(int j=i+1;j<sz;j++){
        if(nums[i]+nums[j]==target){
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
}
return ans;
}


//ude haspmap tc 0(n)
unordered_map<int,int> m;
for(int i=0;i<sz;i++){
    int first=nums[i];
    int sec=tar-first;
    if(m.find(sec)!=m.end()){
        ans.push_back(i);
        ans.push_back(m[sec]);
        break;
    }
    m[first]=i;
}
return ans;



