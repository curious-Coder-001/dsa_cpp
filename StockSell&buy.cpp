// You are given an array prices where prices[i] is the price of a given stock on the ith day.
// You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.
// Return the maximum profit you can achieve from this transaction. If you cannot achieve any profit, return 0.

// Example 1:
// Input: prices = [7,1,5,3,6,4]
// Output: 5
// Explanation: Buy on day 2 (price = 1) and sell on day 5 (price = 6), profit = 6-1 = 5.
// Note that buying on day 2 and selling on day 1 is not allowed because you must buy before you sell.

// Example 2:
// Input: prices = [7,6,4,3,1]
// Output: 0
// Explanation: In this case, no transactions are done and the max profit = 0.  



class Solution {
public:
    int maxProfit(vector<int>& prices) {  //array isgiven in the form of vector
        int maxP=0;                       //taking the maximum profit as 0 assuming that we didnot buy any stock yet
        int n=prices.size();              // taking n=size of the vector given
        int bestBuy=prices[0];            //since we didnot by stock earlier so we need to assume that price stored in the 0th iteration is the bestbuying price and the lowest of the all elements
        for(int i=1;i<n;i++){
            if(prices[i]>bestBuy){        //if price in the ith iteration is greater than the current best price than u can calculate the profit and if it,s not than we cannot calculate it

                maxP=max(maxP,prices[i]-bestBuy);  //after calculating the profit we need to compare that with current maximum profit. if new profit is greater than the current max profit than we replace the curent profit with the profit 
            }
            bestBuy=min(bestBuy,prices[i]);// if the price stored in ith iteration is smaller than the current best price than we replace the current price with previous best buy price
            
        }
        return maxP;
    }
};