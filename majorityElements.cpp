//time complexicity o(n^2),brute force approach

 int majorityElement(vector<int>& nums) { //the returnn value int this function is int 
           int n=nums.size();

        for(int val:nums){
            int freq=0;
            for(int el:nums){
                if(el==val){
                    freq++;
                }
            }
          if(freq > n/2){
            return val;   //return val is int type
            }
        
        }
        return -1;
    }



//more optimised algo ,time complaxitiy o(nlogn)

//need to short the array first 
//for that cpp provides us inbuild sorting function


int majorityElement(vector<int>& nums) {     //return value in this function  is int type so we can initialised the ans as integer 
                                             //sorting of array in ascending order
    sort(nums.begin(),nums.end());
        int n=nums.size();                   //size of the array/vector

         int freq=1,ans=nums[0];             //initializing ans with value stored in index 0 & frequency refere the no of time a numbeer is repeated
                                             //ans is integer type since the return type in int
            for(int i=1;i<n;i++){            //range can also be taken from 0 to less than n-1 , than we have to change the cpmparasion condition. it will bw arr[i]==arr[i+1];
              if(nums[i]==nums[i-1]){        //if value stored current itterationn is equal to the previous iterationn value than freq is increas by 1 
                   freq++;
                }else{                       // if not than 
                       freq=1;               // the frequency become 1 
                       ans=nums[i];          //ans become the number stored in current iteration
                   }

              if(freq>n/2){
                     return ans;             //independent of if else statement the frequency is calculated 
                                             //ans is int type
                      }
                         }
        return ans;
}



//most optimised code for majority elements called moor's voting algorithm
//no need to sort the array to find the majority element

int majorityElement(vector<int>& nums) {
    int freq=0, ans=0;       //or we can take freq=1 & ans=nums[i] 

    for(int i=0;i<nums.size();i++){  //we can also use for each loop in this working loop   //than i start from 1 to less than size
        if(freq==0){                   //if freq=0 that means that the previous majority element is no longer a ME 
            ans=nums[i];              //new element is become majority element 
        }
        if(ans==nums[i]){             //now the elemrnt present in the current index is equal to the current majority element
            freq++;                   //freq increases by 1
        }else{                        //if not than decrease by 1
            freq--;
        }
    } 

    
    return ans;                       //at last is the vector/array have any majority element than ans ive that element
}


