#include<iostream>
using namespace std;
#include<vector>

int singleNumber(vector<int>& nums) {
        int ans=0;

        for(int i: nums){
            ans=ans^i;
        }
        return ans;
    }
};