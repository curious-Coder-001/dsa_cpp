//checking for prime or not
string isPrime(int n){
    for(int i =0;i*i<n;i++){
        if(n%i==0){
            return "NOn prime ";
        }
    }
    return "prime";
}
//find prime number in a range
//brute force approch
   bool isPrime=true;
for(int n=2;n<N;n++){
    for(int i=2;i<n;i++){
        if(n%i==0){
            isPrime=false;
            break;
        }
    }
    return prime;
}
//siave of eratosthenes//count of prime number in a range
//LC204

    int countPrimes(int n) {
        vector<int> isPrime(n+1,true);
        int count=0;
        for(int i=2;i<n;i++){
            if(isPrime[i]){
                count++;
                for(int j=i*2;j<n;j=j+i){
                    isPrime[j]=false;
                }
            }
        }
        return count;
    }

//digits in a number//mostly use this while loop as we need to do extra work after finding the digits
while(n!=0){    //O(logn base 10)TC
    int digit==n%10;
    cout<<digit<<endl;
    n/=10;
}
//sortcut only for count the digits
cout<<log(n)+1<<endl;//return number of digits in that number 

//checking for amrstrong number
bool isArmstrong(int n){
       int copyN=n, sumOfcube=0;
     while(n!=0){
        int digit=n%10;
        sumOfcube+=(digit*digit*digit);
        n/=10;
    }

    return sumOfcube==copyN;

}

//GCD(greatest common divisor/HCF(highest common factor)
//brute force approch
int gcd=0;
for(int i=1;i<min(a,b);i++){
    if(a==0){
        gcd=b;
    }
    if(b==0){
        gcd=a;
    }
    if(a==b){
        gcd=a;
    }
    if(a%i==0 && b%==0){
        gcd=i;
    }
}

//Euclide algorithm
while(!(a==0 || b==0)){ 
    if(a>b){
        a-=b;
    }else{
        b-=a;
    }
}
return (a==0)?b:a;
//more optimise using modulu
while(!(a==0 || b==0)){
    if(a>b){
        a%=b;
    }else{
        b%=a;
    }
}
return(a==0)?b:a;
//using recursion
int gcdRec(int a, int b){//assuming a is greater than b
      if(b==0) return a;
      return gcdRec(b,a%b);//inter changing the position of the a and b inside the recursion parameters it swap the value of and b so each time the value change its position
}

//LCM(least common multiple)
int lcm=(a*b)/int gcdRec(a,b)//assuming a is greater than b


//reverse an number
//string + 2pointer approch 
//might overflow as we use stoi.
int reverseWithTwoPointers(int n) {
    string s = to_string(n);
    int st = (s[0]=='-'||s[0]=='+')?1:0, ed = s.length() - 1;

    while (st < ed) {
        swap(s[st], s[ed]);
        st++;
        ed--;
    }

    return stoi(s); // Convert back to integer
}
//batter and safer approch
int reverse(int x) {
        int revNum=0;
        while(x!=0){
        int dig=x%10;
        if(revNum>INT_MAX/10 || revNum<INT_MIN/10){
            return 0;
        }
        revNum=revNum*10+dig;
        x/=10;
       }
       return revNum;
    }

    
//pelindrom number
//can use 2 pointer approch
class Solution {
public:
    bool isPalindrome(int x) {
        string s=to_string(x);
        int st=0,ed=s.length()-1;
        while(st<ed){
          if(s[st]!=s[ed]){
            return false;
          }
          st++;
          ed--;
        }
        return true;
    }
};


//modulo arithmetic
//properties required