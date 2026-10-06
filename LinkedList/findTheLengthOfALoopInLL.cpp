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

/*BruteForce - HashMap - TC - O(2N*logN)  &&  SC - O(N)*/
int findLengthOfLoop(node* head){
    map<node*, int> mpp;
    node* temp=head;
    int cnt=0;
    while(temp!=NULL){
        if(mpp.find(temp)!=mpp.end()){
            return cnt-mpp[temp];
        }
        mpp[temp]=cnt;
        cnt++;
        temp=temp->next;
    }
    return 0;
}

/*Optimal - Tortoise and Hare - TC - O(N)  &&  SC - O(1)*/
int findLengthOfLoopOpimal(node* head){
    node* slow = head;
    node* fast = head;
    while(fast!=NULL  &&  fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            int cnt=1;
            fast=fast->next;
            while(slow!=fast){
                fast=fast->next;
                cnt++;
            }
            return cnt;
        }
    }
    return 0;
}



int main(){
    node* head = new node(5);

    head->next = new node(6);
    head->next->next = new node(2);
    head->next->next->next = new node(1);
    head->next->next->next->next = head->next;

    cout << findLengthOfLoop(head) << endl;
    cout << findLengthOfLoopOpimal(head) << endl;

    return 0;
}