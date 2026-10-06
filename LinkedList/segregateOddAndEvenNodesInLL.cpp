#include <bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* next;

    node(int val){
        data=val;
        next=NULL;
    }
};


/*BruteForce - TC - O(2N)  &&  SC - O(N)*/
node* SegregateOddEven(node* head){
    vector<int> arr;
    node* temp = head;
    while(temp!=NULL && temp->next!=NULL){
        arr.push_back(temp->data);
        temp=temp->next->next;
    }
    if(temp) arr.push_back(temp->data);
    temp=head->next;
    while(temp!=NULL && temp->next!=NULL){
        arr.push_back(temp->data);
        temp=temp->next->next;
    }
    int i=0;
    temp=head;
    while(temp!=NULL){
        temp->data=arr[i];
        temp=temp->next;
        i++;
    }
    
    return head;
}


/*Optimal - TC - O(N)  &&  SC - O(1)*/
node* SegregateOddEvenOptimal(node* head){
    node* odd = head;
    node* even = head->next;
    node* evenHead = head->next;
    while(even!=NULL && even->next!=NULL){
        odd->next=odd->next->next;
        even->next=even->next->next;
        odd=odd->next;
        even=even->next;
    }
    odd->next = evenHead;
    return head;
}



void print(node* head){
    node* temp = head;
    while(temp!=NULL){
        cout << temp->data << " ";
        temp=temp->next;
    }
    cout << endl;
}

int main(){
    node* head = new node(5);
    head->next = new node(6);
    head->next->next = new node(1);
    head->next->next->next = new node(9);
    head->next->next->next->next = new node(0);
    print(head);
    node* newHead = SegregateOddEven(head);
    node* newHeadOpt = SegregateOddEvenOptimal(head);
    print(newHead);
    print(newHeadOpt);
    return 0;
}