#include<iostream>
#include<string>
using namespace std;

class teacher{
private:
    double salary;

public:
    teacher(){//user defined constructor
        cout<<"Hi, I am constructor"<<endl;
    }
    // properties//attributes
    string name;
    string dept;
    string subject;
    

    //methoeds/member functions
    void changedept(string newdept){
        dept=newdept;
    }
    //setter
    void setsalary(double s){
        salary=s;
    }
    //getter
    double getsalary(){
        return salary;
    }
};

class account{
private:
     double balance;
    string password;//hiding data
public:
    string accountId;
    string username;
   

};

int main(){
    teacher t1;//constructor invoke automatically
    t1.name="Trinayan";
    t1.subject="DSA";
    t1.dept="ECE";
    t1.setsalary(15000000);
    

    cout<<t1.name<<endl;
    cout<<t1.getsalary()<<endl;
    return 0;
}