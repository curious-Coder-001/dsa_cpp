class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot=-1, n=nums.size();
        for(int i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                pivot=i;
                break;
            }
        }
        if(pivot==-1){
           reverse(nums.begin(),nums.end());//cpp stl function to reverse the array
           return ;
        }

        // next larger element
        for(int i=n-1;i>pivot;i--){
            if(nums[i]>nums[pivot]){
                swap(nums[i],nums[pivot]);
                break;
            }
        }
        //rverse the elements from pivot+1 to the n-1
        reverse(nums.begin()+pivot+1,nums.end());//revers the array from a articular index to the another particular array 
    }
};