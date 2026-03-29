#include<iostream>
using namespace std;
#include<climits>


void reverseArray(int arr[],int sz){
    int st=0;
    int ed=sz-1;

    while(st<=ed){
        swap(arr[st],arr[ed]);
        st++;
        ed--;
    }
}

int main(){
  int sz=5;
  int arr[sz]={12,-23,9,20,10};

reverseArray(arr,sz);

for(int i=0;i<sz;i++){
    cout<<arr[i]<<" ";
}
  
  return 0;
}