// Given an integer array nums, return an array answer such that answer[i] is equal to the product 
// of all the elements of nums except nums[i].

// The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.

// You must write an algorithm that runs in O(n) time and without using the division operation.

// Example 1:

// Input: nums = [1,2,3,4]
// Output: [24,12,8,6]
// Example 2:

// Input: nums = [-1,1,0,-3,3]
// Output: [0,0,9,0,0]

// brute force approach is time complexity is 0(n^2)
nt n=nums.size();
       vector<int> ans(n,1);
       for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            if(i!=j){
                ans[i]*=nums[j];
            }
        }
       }  
       return ans;





// the optimal code for this question is the time complaxity and space complaxity is O(n)  but most optimum code for space complaxity is O(1)  
  
int n=nums.size();
vector<int> ans(n,1);
vector<int> prfx(n,1);
vector<int> sufx(n,1);
            //calculation of prfx vector.here we have to calculate the products of elements present before the ith index
for(int i=1;i<=n-1;i++){
 prfx[i]=prfx[i-1]*nums[i-1];        //that means when the i=2 than the prfx of that iteration is equal to the prfx of the previous iteration and the nums of previous iteration

}
                          //calculation of sufx vector.here we have to calculate the products of elements present after the ith index

for(int i=n-2;i>=0;i--){
 sufx[i]=sufx[i+1]*nums[i+1];   //that means when the i=2 than the sufx of that iteration is equal to the sufx of the following iteration and the nums of following iteration
}

for(int i=0;i<=n-1;i++){
 ans[i]=prfx[i]*sufx[i];
}
return ans;


//more optimised code for time complaxity O(n)and space complaxity O(1)

int n=nums.size();
vector<int> ans(n,1);
   int prfx=1;
for(int i=1;i<=n-1;i++){
             // prfx*=nums[i-1];
             // ans[i]*=prfx
 ans[i]=ans[i-1]*nums[i-1];
}
int sufx=1;
for(int i=n-2;i>=0;i--){
 sufx*=nums[i+1];
 ans[i]*=sufx;
}

return ans;



int n=nums.size();
vector<int> ans(n,1);
int prfx=1;
for(int i=1;i<=n-1;i++){
 prfx*=nums[i-1];
 ans[i]*=prfx;
                       // ans[i]=ans[i-1]*nums[i-1];
}
int sufx=1;
for(int i=n-2;i>=0;i--){
 sufx*=nums[i+1];
 ans[i]*=sufx;
}

return ans;


