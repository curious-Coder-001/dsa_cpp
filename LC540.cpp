// Leetcode problem No: 540 


// Single Element in a Sorted Array
// You are given a sorted array consisting of only integers where every element appears exactly twice, except for one element which appears exactly once.

// Return the single element that appears only once.

// Your solution must run in O(log n) time and O(1) space.

 

// Example 1:

// Input: nums = [1,1,2,3,3,4,4,8,8]
// Output: 2
// Example 2:

// Input: nums = [3,3,7,7,10,11,11]
// Output: 10
 

// Constraints:

// 1 <= nums.length <= 105
// 0 <= nums[i] <= 105

//brute force approch is linear search algo . gives O(n) time complexity 

class Solution {
    public:
        int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
    
        if (n == 1) return nums[0];
    
        for (int i = 0; i <= n-1; i++) {
            if ((i == 0 && nums[i] != nums[i + 1]) || 
                (i == n - 1 && nums[i] != nums[i - 1]) || 
                (i > 0 && i < n - 1 && nums[i] != nums[i - 1] && nums[i] != nums[i + 1])) {
                return nums[i];
            }
        }
        return -1; 
    }
};



//optimised code(binary search approach)  time complaxity O(log n) ant space coplaxity O(1)

public:
    int singleNonDuplicate(vector<int>& nums) {
    int end=nums.size()-1,st=0;

    if(nums.size()==1) return nums[0];

    while(st<=end){
        int mid=st+(end-st)/2; 

        if(mid==0 && nums[0]!=nums[1]) return nums[mid];
        if(mid==nums.size()-1 && nums[nums.size()-1 ]!=nums[nums.size()-2]) return nums[mid] ;
       
        if(nums[mid]!=nums[mid-1] && nums[mid]!=nums[mid+1]) return nums[mid];

        if(mid%2==0){
            if(nums[mid]==nums[mid-1]){
                end=mid-1;
            }else{
                st=mid+1;
            }
        }else{
            if(nums[mid]==nums[mid-1]){
                st=mid+1;
            }else{
                end=mid-1;
            }
        }
    }
    return -1;
  }