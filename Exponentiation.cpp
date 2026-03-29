if a decimal point is n than then its binary form only contain logn base 2 + 1 numbers
for eg:if n=8 than it will have log 8 base 2+1 =4 numbers(1000)
          


double myPow(double x, int n) {
    long long m=n;//let initialize m long long to prevent memory over flow and same the value of n
    m=abs(m);//by doning this we take modulus of m which if the value of n is negative than it will become positive, but it only change the value stored in the m not the n . so real value of n remain  unchanged
    double ans=1;

    while(m>0){
        if(m%2==1){
            ans=ans*x;
            m=m-1;
        }else{
            x=x*x;
            m=m/2;
        }
    }
    if(n<0){// here the cndition is check on the besis of n to satisfy the initial conditions
        return ans=1/ans;
    }else{
        return ans; 
    }
}