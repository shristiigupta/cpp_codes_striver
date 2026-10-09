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


node* findNthNode(node* head, int k){
    int cnt=1;
    node* temp=head;
    while(temp!=NULL){
        if(cnt==k){
            return temp;
        }
        cnt++;
        temp=temp->next;
    }
    return temp;
}


/*TC - O(n)  &&  SC - O(1)*/
node* rotateALL(node* head, int k){
    if(head==NULL || k==0) return head;
    node* tail = head;
    int len=1;
    while(tail->next!=NULL){
        tail=tail->next;
        len++;
    }
    k=k%len;
    if(k==0) return head;
    tail->next=head;
    node* lastNode = findNthNode(head, len-k);
    head = lastNode->next;
    lastNode->next=NULL;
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



int main(){
    node* head = new node(5);

    head->next = new node(6);
    head->next->next = new node(2);
    head->next->next->next = new node(1);
    head->next->next->next->next = new node(9);

    print(rotateALL(head, 2));

    return 0;
}