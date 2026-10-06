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

/*BruteForce - TC - O(len)+O(len-N)  &&  SC - O(1)*/
node* removeNthFromLast(node* head, int n){
    if(head==NULL) return head;
    int cnt=0;
    node* temp = head;
    while(temp!=NULL){
        cnt++;
        temp=temp->next;
    }
    if(cnt==n){
        node* newHead = head->next;
        delete head;
        return newHead;
    }
    int res = cnt-n;
    temp=head;
    while(temp!=NULL){
        res--;
        if(res==0){
            break;
        }
        temp=temp->next;
    }
    node* delNode=temp->next;
    temp->next = temp->next->next;
    delete delNode;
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
    node* newHead = removeNthFromLast(head,3);
    print(newHead);
    return 0;
}