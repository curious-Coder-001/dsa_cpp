//time cpmplexity is not the actual time taken but amount of time taken as the function of input size(n)
O is the time  complexity function , provides worst case senerio for eg:

   

//space complexity
amount of space taken by an algorithm as function of input size for eg: if a code a algo to rewrite an arrray to store 
squares of all elements present in a given array of size n than we only consider the size of the new array i.e n . so 
the time complexity become o(n)

another eg:
sum of all element preent in an array 
sinc the suum is a constant size than the time complexit of the code become o(k), where k=1,2,3,..


//common time complaxity 
o(1)//constant


o(n)//linear 
for eg:                        
1.N factorial                2. Nth fibboaci               3.kadane's algorithm
int fact=1;                    for(int i=2;i<=n;i++){
for(int i=1;i<+n;i++){            dp[i]=dp[i-1]+dp[i-2];
    fact*=i;                     }
}

O(n^2)&O(n^3)
for eg:bubble sort algorithm and selection sort O(n^2)
       maximum subarray of an given array  O(n^3)


O(logn)
for eg: binary search O(log n)     


O(nlogn)
for eg: marge sort, quick sort average

O(2^n)
for eg: recurtion function in brute force approach


O(n^1/2)
for eg:
for (int i=2;i*i<=n;i++){
    if(n%i==0){
        cout<<"not a prime number"<<endl;
        break;

    }
}





