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

/*BF - TC - O(N+NlogN+N)  &&  SC - O(N)*/
node* sort(node* head){
    node* temp=head;
    vector<int> arr;
    while(temp!=NULL){
        arr.push_back(temp->data);
        temp=temp->next;
    }
    sort(arr.begin(), arr.end());
    int n = arr.size();
    temp=head;
    int i=0;
    while(temp!=NULL){
        temp->data=arr[i];
        i++;
        temp=temp->next;
    }
    return head;
}


node* findMiddleNode(node* head){
    node* slow = head;
    node* fast = head->next;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next;
    }
    return slow;
}


node* mergeTwoLists(node* l1, node* l2){
    node* dummyNode = new node(-1);
    node* temp = dummyNode;
    while(l1!=NULL && l2!=NULL){
        if(l1->data<l2->data){
            temp->next=l1;
            temp=l1;
            l1=l1->next;
        }else{
            temp->next=l2;
            temp=l2;
            l2=l2->next;
        }
    }
    if(l1) temp->next=l1;
    else temp->next = l2;
    return dummyNode->next;
}


/*MergeSort*/
/*Optimal - TC - O()*/
node* sortLLOptimal(node* head){
    if(head==NULL || head->next==NULL) return head;
    node* middle = findMiddleNode(head);
    node* right = middle->next;
    middle->next = NULL;
    node* left = head;
    left = sortLLOptimal(left);
    right = sortLLOptimal(right);
    return mergeTwoLists(left, right);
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
    node* head = new node(2);
    head->next = new node(1);
    head->next->next = new node(9);
    head->next->next->next = new node(0);
    head->next->next->next->next = new node(5);
    print(head);
    //node* newHead = sort(head);
    node* newHead = sortLLOptimal(head);
    print(newHead);
    return 0;
}