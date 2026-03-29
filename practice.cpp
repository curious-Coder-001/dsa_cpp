#include<iostream>
using namespace std;


int n,a=1;
cout<<"enter the number "<<n<<endl;

int main(){
    for(int i=0;i<n;i++){
        for(int j=a;j<a+4;j++){
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}