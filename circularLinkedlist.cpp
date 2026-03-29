#include<iostream>
using namespace std;


class Node{
    public:
    int data;
    Node* next;

    Node(int val){
     data=val;
     next=NULL;
    }
};

class CircularList{
   Node* head;
   Node* tail;

public:
    CircularList(){
        head=tail=NULL;
    }

    void insertAtHead(int val){//whne only tail is given
        Node* newNode=new Node(val);

        if(tail==NULL){
             tail=newNode;
            tail->next=newNode;
        }else{
            newNode->next=tail->next;
            tail->next=newNode;
        }
    }

    void insertAtend(int val){//whne only tail is given
        Node* newNode=new Node(val);
        if(tail==NULL){
            tail=newNode;
            tail->next=newNode;
        }else{
            newNode->next=tail->next;
            tail->next=newNode;
            tail=newNode;
        }
    }

    void deleteAthead(){
        if(tail==NULL) return;
        else if(tail->next==tail){
            delete tail;
            tail=NULL;
        }else{
            Node* temp=tail->next;
            tail->next=tail->next->next;

            temp->next=NULL;
            delete temp;
        }
    }

    void deleteAttail(){
        if(tail==NULL) return;
        else if(tail==tail->next){
            delete tail;
            tail=NULL;
        }else{
            Node* temp=tail;

            Node* prev=tail->next;
            while(prev->next!=tail){
                prev=prev->next;
            }
            prev->next=tail->next;
            tail=prev;

            temp->next=NULL;
            delete temp; 
        }
    }

    void print(){
        if(tail==NULL) return;
        cout<<tail->next->data<<"->";
        Node* temp=tail->next->next;
        
        while(temp!=tail->next){
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<temp->data<<endl;
    }
};


int main(){
    CircularList cll;

    cll.insertAtHead(1);
    cll.insertAtHead(2);
    cll.insertAtHead(3);
    cll.insertAtend(4);
    cll.deleteAthead();
    cll.deleteAttail();

    cll.print();

    return 0;
}