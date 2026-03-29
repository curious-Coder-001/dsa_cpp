//book allocation problem 


if(m>n){
    return -1;
}
int sum=0;
for(int i=0;i<n;i++){  //O(n)
    sum+=arr[i];
}


//#include <algorithm>
//int maxVal = *max_element(arr.begin(), arr.end());(to find the maximum value of that array)


    ans=-1;
st=0  ed=sum;    //range of possible ans
while(st<ed)     //O(log n)
     mid=st+(ed-st)/2

     if(isvalid(arr,m,n,mid))
         ans=mid;
         ed=mid-1
     else
        st=mid+1
    
        

//checking for validation for mid

bool isvalid(arr[], m, n, mid//maximum allowed pages)
     student=1, pages=0
     for(i=0,i<n,i++){//O(n)  
        if(arr[i]>mid){  
            return false;  
        }
        if(pages+arr[i]<=mid  //maximum allowed pages){
            pages+=arr[i]  
            }else{  
                student++   
                pages=arr[i]   
            }  
     }
    return student>=m? false:true  
    }
