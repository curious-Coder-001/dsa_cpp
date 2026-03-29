// You are given an integer array height of length n. There are n vertical lines drawn such that
// the two endpoints of the ith line are (i, 0) and (i, height[i]).

// Find two lines that together with the x-axis form a container, such that the container contain
//  the most water. 
 
// Input: height = [1,8,6,2,5,4,8,3,7]
// Output: 49
// Explanation: The above vertical lines are represented by array [1,8,6,2,5,4,8,3,7].
//  In this case, the max area of water (blue section) the container can contain is 49.
// Example 2:

// Input: height = [1,1]
// Output: 1
 
 //brute force approach
 //this will provide us the 0(n^2) but it will pass all the test cases 
//here it provides us n is <=10^5 that means it will take 10^10 steps to perform the task.since 0(n^2)
// but maximum steps limit is 10^8
 
 int maxArea(vector<int>& height) {
        int sz=height.size();
        int maxWater=0;
        for(int rb=0;rb<=sz-2;rb++){
            for(int lb=rb+1;lb<=sz-1;lb++){
                // int minHeight=min(height[rb],height[lb]);
                int area=min(height[rb],height[lb])*(lb-rb);
                maxWater=max(maxWater,area);
            }
        }
        return maxWater;
    }  


    // we need to reduce time to 0(nlogn) or 0(n)
    //optimal approach or two pointer approach

    int maxWater=0;
        int lb=0,rb=height.size()-1;
            while(rb>lb){
                int area=min(height[rb],height[lb])*(lb-rb);
                maxWater=max(maxWater,area);

                height[lb]>height[rb]?rb--:lb++;  //or we can write height[lb]<heigth[rb]?lb++:rb--;
            }
            
        return maxWater;