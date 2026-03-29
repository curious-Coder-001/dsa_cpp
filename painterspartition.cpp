//given are N boards of length each given in the form of an array,
//M painters , such that each painter take 1 unit of time to paint 
//1 unit of board.
//the task is to find the minimum time to paint all the boards uder 
//the constrains that any painter will only paint continous section  
//of the board

//eg:  arr[40,30,10,20]  m=2(no of painters)


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


    bool isValid(vector<int>& arr, int m , int mid){
        int painter=1, area=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]>mid){
                return false;
            }
            if(area+arr[i]<=mid){
                area+=arr[i];
            }else{
                area=arr[i];
                painter++;
            }
        }
        return painter>m?false:true;
    }



int miniTimetopaint(vector<int>& arr, int m){

    int time=0;
    for(int i=0;i<arr.size();i++){
        time+=arr[i];
    }
    

   int maxVal = *max_element(arr.begin(), arr.end());

         int ans=-1;
    int st=maxVal, ed=time;
    while(st<=ed){
        int mid=st+(ed-st)/2;
        if(isValid(arr,m,mid)){
            ans=mid;
            ed=mid-1;
        }else{
            st=mid+1;
        }
    }
    return ans;
}


int main(){
    vector<int> arr={40,30,10,20};
    int n=4, m=2;
    cout<<miniTimetopaint(arr,m)<<endl;
    return 0;
}