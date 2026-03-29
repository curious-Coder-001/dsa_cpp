#include<iostream>
using namespace std;
#include<climits>


int main(){
  int size=5;
  int num[size]={12,-23,9,20,10};
  // int size=5;
  int smallest=INT_MAX;
  int index=0;

  for(int i=0;i<size;i++){
  smallest= min(num[i],smallest);
  if(smallest=num[i]){
    index=i;
  }
  }

  cout<<"smallest number is"<<" "<<smallest<<endl;
  cout<<"index number is"<<" "<<index<<endl;
  
  return 0;
}