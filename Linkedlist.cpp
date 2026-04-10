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

class List{
public:
    Node* head;
    Node* tail;
    List(){head=tail=NULL;}

    void pushfront(int val){
        Node* newNode=new Node(val);
        if(head==NULL){
            head=tail=newNode;
        }
        else{
            newNode->next=head;
            head=newNode;

        }
    }

    void pushback(int val){

        Node* newNode=new Node(val);
        if(head==NULL){
            head=tail=newNode;
        }else{
        tail->next=newNode;
        tail=newNode;
    }}

    void popfront(){

        Node* temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
    }

    void popback(){
        if(head==NULL){
            return;
        }
        else{

        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        delete tail;
        tail=temp;
        tail->next=NULL;
    }}
    void printll(){
        Node* temp=head;
        while(temp!=NULL){
              cout<<temp->data<<" ";
              temp=temp->next;
              }
    }

};



int main(){
List ll;
ll.pushfront(1);
ll.pushfront(2);
ll.pushfront(3);
ll.pushfront(4);
ll.pushback(5);
ll.popfront();
ll.popback();
ll.popback();
ll.printll();


}
