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

node* reverseLL(node* head){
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

node* getKthNode(node* temp, int k){
    k-=1;
    while(temp && k>0){
        k--;
        temp=temp->next;
    }
    return temp;
}

node* kReverse(node* head, int k){
    node* temp=head;
    node* prevLast=NULL;
    while(temp!=NULL){
        node* kthNode = getKthNode(temp, k);
        if(kthNode==NULL){
            if(prevLast) prevLast->next=temp;
            break;
        }
        node* nextNode = kthNode->next;
        kthNode->next=NULL;
        reverseLL(temp);
        /*temp still points to the head node of the group(i.e 10 for the first group). Reversing the links does not automatically change the temp pointer.*/
        if(temp==head){
            head=kthNode;
        }else{
            prevLast->next=kthNode;
        }
        prevLast=temp;
        temp=nextNode;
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
    node* head = new node(10);
    head->next = new node(2);
    head->next->next = new node(4);
    head->next->next->next = new node(6);
    head->next->next->next->next = new node(2);
    head->next->next->next->next->next = new node(3);
    head->next->next->next->next->next->next = new node(5);
    print(head);
    node* newHead = kReverse(head,3);
    print(newHead);
    return 0;
}