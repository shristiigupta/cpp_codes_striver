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

node* arrToLL(vector<int>& arr){
    if(arr.empty()) return NULL;
    node* head = new node(arr[0]);
    node* prev = head;
    int n = arr.size();
    for(int i=1;i<n;i++){
        node* temp = new node(arr[i]);
        prev -> next = temp;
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

/*BruteForce - TC - O(n+n/2)  &&  SC - O(1)*/
node* findMiddleElement(node* head){
    node* temp = head;
    int cnt=0;
    while(temp!=NULL){
        cnt++;
        temp=temp->next;
    }
    temp = head;
    int middle = (cnt/2)+1;
    while(temp!=NULL){
        middle--;
        if(middle==0) break;
        temp=temp->next;
    }
    return temp;
}

/*Tortoise and Hare Algorithm - involves the concept of slow and fast pointers*/
/*Optimal -- TC - O(n)  &&  SC - O(1)*/
node* findMiddleElementOptimal(node* head){
    node* fast = head;
    node* slow = head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}


int main(){
    vector<int> arr = {3,5,1,6,2};
    node* head = arrToLL(arr);
    print(head);
    //node* middleNode = findMiddleElement(head);
    node* middleNode = findMiddleElementOptimal(head);
    cout << middleNode->data;
    return 0;
}
