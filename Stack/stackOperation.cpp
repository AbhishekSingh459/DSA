#include<bits/stdc++.h>
using namespace std;

//Implement with the array
class Stack{
    int *arr;
    int size;
    int top;

    public: 
    //constuctor
    Stack(int s){
        size = s;
        top = -1;
        arr = new int[s];
    }
    //Push Operaion
    void Push(int value){
          if(top == size-1){
            cout<<"Stack OverFlow\n";
            return;
          }
          else{
            top++;
            arr[top] = value;
            cout<< value <<"Pushed \n";
          }
    }
    // Pop Operation 
    void Pop(){
        if(top == -1){
            cout<<"Stack UnderFlow\n";
            return;
        }
        cout<<arr[top]<<"Deleted \n";
        top--;
    }
    //Find Top Element
    int Peek(){
        if(top == -1){
            cout<<"Stack Empty\n";
            return -1;
        }
        else{
            return arr[top];
            cout<<endl;
        }
    }
    //To check empty
    bool IsEmpty(){
        return top == -1;
        cout<<endl;
    }
    // To Find Size
    int IsSize(){
        return top+1;
        cout<<endl;
    }

};
int main(){
    Stack S(5);
    S.Push(5);
    S.Push(8);
    S.Push(3);
    S.Pop();
    S.Pop();
    S.Pop();
    S.Pop();
    S.Push(8);
    S.Push(8);
    S.Push(8);
    S.Push(8);
    S.Push(8);
    S.Push(8);
    S.Push(8);
    cout<<S.Peek();
    cout<<S.IsSize();
    cout<<S.IsEmpty();
    cout<<S.IsSize();

}