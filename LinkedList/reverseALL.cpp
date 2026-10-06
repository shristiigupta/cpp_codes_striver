#include <bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* next;

    node(int val){
        data = val;
        next = NULL;
    }
};

node* arrToLL(vector<int> arr){
    node* head = new node(arr[0]);
    node* prev = head;
    int n = arr.size();
    for(int i=1;i<n;i++){
        node* temp = new node(arr[i]);
        prev->next = temp;
        prev = temp;
    }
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

/*Iterative Optimal - TC - O(N)  &&  SC - O(1)*/
node* reverseALLIterative(node* head){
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

/*Recursive - TC - O(N)  &&  SC - O(N)*/
node* reverseALLRecursive(node* head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    node* newHead = reverseALLRecursive(head->next);
    node* front = head->next;
    front->next=head;
    head->next=NULL;
    return newHead;
}


int main(){
    vector<int> arr = {4,3,2,1};
    node* head = arrToLL(arr);
    print(head);
    //node* newHead = reverseALLIterative(head);
    node* newHead = reverseALLRecursive(head);
    print(newHead);
    return 0;
}