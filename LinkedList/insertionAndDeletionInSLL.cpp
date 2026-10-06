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

node* arrayToLL(vector<int> &arr){
    node* head = new node(arr[0]);
    node* mover = head;
    for(int i=1;i<arr.size();i++){
        node* temp = new node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;
}

node* headDeletion(node* head){
    if(head==NULL) return head;
    node* temp = head;
    head=head->next;
    delete temp;
    return head;
}

node* tailDeletion(node* head){
    if(head==NULL || head->next==NULL){
        return NULL;
    }
    node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    free(temp->next);
    temp->next=NULL;

    return head;
}


node* removek(node* head, int k){
    node* temp=head;
    if(head==NULL) return head; 
    if(k==1){
        node* temp=head;
        head=head->next;
        free(temp);
        return head;
    }
    int cnt=1;
    node* prev = NULL;
    while(temp!=NULL){
        if(cnt==k){
            prev->next=temp->next;
        }
        prev=temp;
        temp=temp->next;
        cnt++;
    }
    free(temp);
    return head;
}

node* removeval(node* head, int val){
    if(head==NULL) return head;
    if(head->data==val){
        node* temp=head;
        head=head->next;
        free(temp);
        return head;
    }
    node* temp=head;
    node* prev = NULL;
    while(temp!=NULL){
        if(temp->data==val){
            prev->next=temp->next;
        }
        prev=temp;
        temp=temp->next;
    }
    return head;
}


void print(node* head){
    if(head==NULL){
        cout<<"NULL"<<endl;
    }
    while(head){
        cout<<head->data<<" ";
        head=head->next;
    }
    cout<<endl;
}

int main(){
    vector<int> arr = {12,5,6,7};
    node* head = arrayToLL(arr);
    //node* temp = headDeletion(head);
    //node* temp = tailDeletion(head);
    //node* temp = removek(head, 1);
    node* temp = removeval(head, 8);
    print(temp);
    return 0;
}