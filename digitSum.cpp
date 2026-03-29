#include<iostream>
using namespace std;

 int digitSumNum(int num){
    int digitSum=0;
    while(num>0){
        int lastDigit = num % 10;
         num=num/10;
         digitSum=digitSum+lastDigit;
    }
    return digitSum;
 }

 int main(){
    cout<<digitSumNum(2356);

    return 0;
 }