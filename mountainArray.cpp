leetcode problem 852

// You are given an integer mountain array arr of length n where the values increase to a peak element and then decrease.

// Return the index of the peak element.

// Your task is to solve it in O(log(n)) time complexity.

 

// Example 1:

// Input: arr = [0,1,0]

// Output: 1

// Example 2:

// Input: arr = [0,2,1,0]

// Output: 1

// Example 3:

// Input: arr = [0,10,5,2]

// Output: 1

 

Constraints:

3 <= arr.length <= 105
0 <= arr[i] <= 106



brute force approach is linear search approach O(n) times

class Solution {
    public:
        int peakIndexInMountainArray(vector<int>& arr) {
            int n=arr.size();
            for(int i=0;i<=n-1;i++){
                if(arr[i]>arr[i+1]){
                    return i;
                }
            }
            return -1;
        }
    };




optimisd binary search approach

class Solution {
    public:
        int peakIndexInMountainArray(vector<int>& arr) {
            int n=arr.size(),st=1,end=n-2;
            while(st<=end){
                int mid=st+(end-st)/2;
                if(arr[mid-1]<arr[mid] && arr[mid]>arr[mid+1]){
                    return mid;
               }else if(arr[mid-1]<arr[mid] && arr[mid]<arr[mid+1]){
                    st=mid+1;
               }else if(arr[mid-1]>arr[mid]&& arr[mid+1]<arr[mid]){
                     end=mid-1;
               }
            }
            return -1;
        }
    };