#include <bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* next;
    node* random;

    node(int val){
        data=val;
        next=NULL;
        random=NULL;
    }
};


/*BF - TC - O(2NlogN)  &&  SC - O(N)+O(N)*/
node* clonedBF(node* head){
    node* temp=head;
    map<node*, node*> mpp;
    while(temp!=NULL){
        node* newNode = new node(temp->data);
        mpp[temp]=newNode;
        temp=temp->next;
    }
    temp=head;
    while(temp!=NULL){
        //node* copyNode = mpp[temp];
        mpp[temp]->next = mpp[temp->next];
        mpp[temp]->random = mpp[temp->random];
        temp=temp->next;
    }
    return mpp[head];
}

void insertCopyInBtw(node* head){
    node* temp=head;
    while(temp){
        node* copyNode = new node(temp->data);
        copyNode->next=temp->next;
        temp->next=copyNode;
        temp=copyNode->next;
    }
}

void connectRandomPtrs(node* head){
    node* temp=head;
    while(temp!=NULL){
        node* r = temp->random;
        node* copyNode = temp->next;
        if(r){
            copyNode->random=r->next;
        }else{
            copyNode->random=NULL;
        }
        temp=temp->next->next;
    }
}


node* GetCopyList(node* head){
    node* temp = head;
    node* dummyNode = new node(-1);
    node* res = dummyNode;
    while(temp){
        res->next = temp->next;
        res=res->next;
        temp->next=temp->next->next;
        temp=temp->next;
    }
    return dummyNode->next;
}

/*Optimal  -  TC - O(3N)  &&  SC - O(N)*/
node* cloneLLOptimal(node* head){
    insertCopyInBtw(head);
    connectRandomPtrs(head);
    return GetCopyList(head);
}


void print(node* head){
    node* temp=head;
    while(temp){
        cout << temp->data << " " ;
        temp=temp->next;
    }
    cout << endl;
}


int main(){
    node* head = new node(4);
    head->next = new node(5);
    head->next->next = new node(1);
    head->next->next->next = new node(6);
    head->next->next->next->next = new node(3);
    head->next->next->next->next->next = new node(8);
    print(head);
    //node* newHead = clonedBF(head);
    node* newHead = cloneLLOptimal(head);
    print(newHead);
    return 0;
}