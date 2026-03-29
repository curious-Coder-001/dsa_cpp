#include<iostream>
using namespace std;
#include<climits>

int linearSearch(int num[],int sz,int target){
   for(int i=0;i<sz;i++){
    if(num[i]==target){
        return i;  
    }
   }
   return -1;
}

int main(){
  int sz=5;
  int num[sz]={12,-23,9,20,10};
  int target=20;



cout<<linearSearch(num, sz, target);
  
  return 0;
}