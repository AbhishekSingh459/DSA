#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

int main()
{
    // method to insert first element

    // Node *Head;
    // Head = new Node(4);
    // cout<<Head->data<<endl;
    // cout<<Head->next;

    // Dynamical Insertion-------
    Node *Head;
    Head = NULL;

    int arr[] = {2, 6, 3, 8};

    for (int i = 0; i < 4; i++)
    {
        // Linked list does not exit
        if (Head == NULL)
        {
            Head = new Node(arr[i]);
        }
        // Linked list exist karti
        else
        {
            Node *temp;
            temp = new Node(arr[i]);
            temp->next = Head;
            Head = temp;
        }
    }

    //Print the value of Linked List
    Node *temp = Head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}