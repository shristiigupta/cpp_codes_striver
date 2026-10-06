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

/*TC- O(2N)  &&  SC - O(N)*/
bool checkForPallindrome(node* head){
    stack<int> st;
    node* temp = head;
    while(temp!=NULL){
        st.push(temp->data);
        temp=temp->next;
    }
    temp = head;
    while(!st.empty()){
        if(temp->data!=st.top()){
            return false;
        }
        st.pop();
        temp=temp->next;
    }
    return true;
}

node* reverseALL(node* head){
    node* temp = head;
    node* prev = NULL;
    while(temp!=NULL){
        node* front = temp->next;
        temp->next=prev;
        prev=temp;
        temp=front;
    }
    return prev;
}


/*Optimal - TC - O(2N)  &&  SC - O(1)*/
bool checkForPallindromeOptimal(node* head){
    if(head==NULL || head->next==NULL) return true;
    node* slow = head;
    node* fast = head;
    while(fast->next!=NULL && fast->next->next!=NULL){
        fast=fast->next->next;
        slow=slow->next;
    }
    node* newHead = reverseALL(slow->next);
    node* first = head;
    node* second = newHead;
    while(second!=NULL){
        if(first->data!=second->data){
            reverseALL(newHead);
            return false;
        } 
        first=first->next;
        second=second->next;
    }
    reverseALL(newHead);
    return true;
}


int main(){
    node* head = new node(5);
    head->next = new node(6);
    head->next->next = new node(2);
    head->next->next->next = new node(6);
    head->next->next->next->next = new node(5);
    cout << checkForPallindrome(head) << endl;
    cout << checkForPallindromeOptimal(head) << endl;
    return 0;
}