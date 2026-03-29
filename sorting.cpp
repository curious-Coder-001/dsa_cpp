#include<iostream>
#include<climits>
#include<algorithm>
#include<vector>
using namespace std;


//bouble sort
int boubleSort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}






//selection sort

int selectionsort(int arr[],int n){
    for(int i=0;i<n-1;i++){//normal range
        int smallestIdx=i;//taking the value of current outer loop iteration is lowest 
        for(int j=i+1;j<n;j++){//since we assigned the i as the sorted part so that befor that all the values are in sorted
                               //hance the unsorted part is started after that and inner loop started from i+1 as inner loop basically sort the unsorted part of the arraay  
            if(arr[j]<arr[smallestIdx]){//check the smaller value index than the current value index
                smallestIdx=j;//if found that replace the older index wth the current lower value index
            }
        }
        swap(arr[i],arr[smallestIdx]);//after c complete outer iteration swap the current lower value with the value present in the current iteration
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}




//insertion sort

int insertionsort(int arr[],int n){
    for(int i=1;i<n;i++){
        int curr=arr[i];
        int prev=i-1;
        while(prev>=0&&arr[prev]>curr){
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=curr;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}


int main(){
    int n=5;
    int arr[]={4,1,5,2,3};

    insertionsort(arr,n);
    boubleSort(arr,n);
    selectionsort(arr,n);
    
    return 0;
}