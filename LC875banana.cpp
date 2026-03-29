// Koko loves to eat bananas. There are n piles of bananas, the ith pile has piles[i] bananas. The guards have gone and will come back in h hours.
// Koko can decide her bananas-per-hour eating speed of k. Each hour, she chooses some pile of bananas and eats k bananas from that pile. If the pile has less than k bananas, she eats all of them instead and will not eat any more bananas during this hour.
// Koko likes to eat slowly but still wants to finish eating all the bananas before the guards return.
// Return the minimum integer k such that she can eat all the bananas within h hours.

// Example 1:
// Input: piles = [3,6,7,11], h = 8
// Output: 4

// Example 2:
// Input: piles = [30,11,23,4,20], h = 5
// Output: 30

// Example 3:
// Input: piles = [30,11,23,4,20], h = 6
// Output: 23
 

// Constraints:
// 1 <= piles.length <= 104
// piles.length <= h <= 109
// 1 <= piles[i] <= 109



#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

bool isValid(vector<int>& piles, int h, int mid){
      int time=0;
      for(int i=0;i<piles.size();i++){//calculating the time required for eatting bananas
        time += (1LL*piles[i] + mid - 1) / mid;//adding 1LL in this line reduce the change of overflow and increase the bytes
      }
    return time>h?false:true;//if time required is greater than the given time than it is not valid and gives false otherwise it is true

}



int minEatingSpeed(vector<int>& piles, int h) {
    
    int maxVal=*max_element(piles.begin(), piles.end());//return the maximum value of that vector/array

    int st=1, ed=maxVal, rate=0; 
    while(st<=ed){
        int mid=st+(ed-st)/2;
        if(isValid(piles,h,mid)){//if valid and required less time than given time
            ed=mid-1;//search in left for slower rate
            rate=mid;
        }else{//invalid that means it is slower than the given time i.e taes more time than given time
            st=mid+1;//search in right side
        }
    }
return rate;

}







int main(){
    vector<int> piles={3,6,7,11};
    int h=8;
    cout<<minEatingSpeed(piles,h)<<endl;
    return 0;
}