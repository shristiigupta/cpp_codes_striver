#include <bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* prev;
    node* next;

    node(int val){
        data=val;
        prev=NULL;
        next=NULL;
    }
};


node* ArrToDLL(vector<int>& arr){
    if(arr.empty()) return NULL;
    node* head = new node(arr[0]);
    node* prev = head;
    int n = arr.size();
    for(int i=1;i<n;i++){
        node* temp = new node(arr[i]);
        prev->next=temp;
        temp->prev=prev;
        prev=temp;
    }
    return head;
}


void print(node* head){
    node* temp = head;
    while(temp!=NULL){
        cout << temp->data << " ";
        temp= temp->next;
    }
    cout << endl;
}

/*Optimal -- TC - O(N)  &&  SC - O(1)*/
node* reverseADLL(node* head){
    if(head==NULL) return NULL;
    node* temp = head;
    node* rev = NULL;
    while(temp!=NULL){
        rev = temp->prev;
        temp->prev=temp->next;
        temp->next=rev;
        temp=temp->prev;
    }
    return rev->prev;
}

int main(){
    vector<int> arr = {4,2,3,1};
    node* head = ArrToDLL(arr);
    print(head);
    node* newHead = reverseADLL(head);
    print(newHead);
    return 0;
}