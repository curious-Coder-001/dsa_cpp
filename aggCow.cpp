#include<iostream>
#include<climits>
#include<algorithm>
#include<vector>
using namespace std;



int isPossible(vector<int>& arr, int N, int C, int mid){
    sort(arr.begin(),arr.end());
    int cow=1, stall=arr[0];
    for(int i=1;i<N;i++){
        if(arr[i]-stall>=mid){
            cow++;
            stall=arr[i];
        }
        if(cow==C){
            return true;
        }
    }
    return false;
}


int getDistance(vector<int>& arr,int N,int C){
    int maxVal=*max_element(arr.begin(),arr.end());
    int st=1, ed=maxVal, distance=0;
    while(st<=ed){
        int mid=st+(ed-st)/2;
        if(isPossible(arr,N,C,mid)){
            distance=mid;
            st=mid+1;
        }else{
            ed=mid-1;
        }
    }
    return distance;
}



int main(){
    int N=5,C=3;
    vector<int> arr={1,2,8,4,9};
    cout<< getDistance(arr,N,C)<<endl;
    return 0;
}