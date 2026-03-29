// time complaxity O(log n)
// apply only sorted array either acending or decending/ monotonus function 

// given arr[]={-1,0,3,4,5,9,12} and the target=12;
// solve with the help of binary search

// algo =


while(st<=end){
int mid=st+(end-st)/2;//when we calculate mid in this way in the worst case senerio st=int max and 
//end=int max . than it will be overflow for sure . to prevent this weneed to calculate the mid with the other way mid=st+(end-st)/2
if ( target>arr[mid]){
   st=mid+1;
}else if( target<arr[mid]){
   end=mid-1;
}else if (target==arr[mid]){
   return mid;
}else{ 
    return -1;
}
}



// binary search with recursion


int BS(arr[],tar,st,end){
    if(st<=end){// quick question . why we used if condition here while in previous one we use while condition 
     int mid=st+(end-st)/2;//find mid with this formula to prevent the overflow of the memory 
     if(tar>arr[mid]){
        return BS(arr[],tar,mid+1,end);// used recursive function for more faster approach in searching
        //now the st becomes mid+1 and start a new recursion function with new starting  
     }else if(tar<arr[mid]){
        retur BS(arr[],tar,st,mid-1);//similarly end becomes mid-1 and starts a new recursive funtion with new end
     }else if(tar==arr[mid]){
        return mid;
     }else{
        return -1;
     }
    }
}


#include<iostream>
#include<cmath>

int main(){
   int a=1;
   
}