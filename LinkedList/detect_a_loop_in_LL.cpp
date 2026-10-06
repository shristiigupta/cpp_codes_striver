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

node* nodeToLL(vector<int>& arr){
    node* head = new node(arr[0]);
    int n = arr.size();
    node* prev = head;
    for(int i=1;i<n;i++){
        node* temp = new node(arr[i]);
        prev->next=temp;
        prev=temp;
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


/*BruteForce - HashMap - TC - O(N*2logN)  &&  SC - O(N)*/
bool detectLoopInLL(node* head){
    map<node* ,int> mpp;
    node* temp = head;
    while(temp!=NULL){
        if(mpp.find(temp)!=mpp.end()) return true;
        mpp[temp]=1;
        temp=temp->next;
    }
    return false;
}

/*Tortoise and Hare Algorithm*/
/*Optimal - TC - O(N)  &&  SC - O(1)*/
bool detectLoopInLLOptimal(node* head){
    node* slow=head;
    node* fast=head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast)return true;
    }
    return false;
}



int main(){
    vector<int> arr = {2,3,4,9};
    node* head = nodeToLL(arr);
    print(head);
    //cout << detectLoopInLL(head) <<" ";
    cout << detectLoopInLLOptimal(head) << " ";
    return 0;
}