#include<bits/stdc++.h>
using namespace std;

// Implementing the Node
class Node{
    public:
    int data;
    Node *next;
    
    Node(int value){
        data = value;
        next = NULL;
    }
};

// Implementing the Stack
class Stack{
    Node *top;
    int size;

    public:
    Stack(){
        top = NULL;
        size = 0;
    }
    // Push Operation
    void push(int value){
        Node *temp = new Node(value);
        if(temp == NULL){
            cout<<"Stack Overflow\n";
            return;
        }
        temp->next = top;
        top = temp;
        size++;
    }
    //Pop Operation
    void pop(){
        if(top == NULL){
            cout<<"Stack Underflow\n";
            return;
        }
        else{
            Node *temp = top;
            cout<<"popped"<<top->data<<endl;
            top = top->next;
            delete temp;
        }
    }


};


int main(){
    Stack S;
    S.push(6);
}