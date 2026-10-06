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

/*BruteForce(HashMap) - TC - O(N*2logN)  &&  SC - O(N)*/
node* findStartingPoint(node* head){
    node* temp = head;
    map<node*, int> mpp;
    while(temp!=NULL){
        if(mpp.find(temp)!=mpp.end()) return temp;
        mpp[temp]=1;
        temp=temp->next;
    }
    return NULL;
}

/*Optimal - Tortoise and hare algorithm*/
/*TC - O(2N)  &&  SC - O(1)*/
node* findStartingPointOptimal(node* head){
    node* slow = head;
    node* fast = head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            slow=head;
            while(slow!=fast){
                slow=slow->next;
                head=head->next;
            }
            return slow;
        }
    }
    return NULL; 
}

int main(){ 
    node* head= new node(3);
    head->next = new node(4);
    head->next->next=new node(2);
    head->next->next->next=new node(7);
    node* temp = head->next;
    head->next->next->next->next = temp;
    node* start = findStartingPoint(head);
    cout << start->data <<endl;
    return 0;
}