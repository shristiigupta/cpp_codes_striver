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


/*BruteForce(External space) - TC - O(n1+n2)  &&  SC - O(n1+n2)*/
node* mergeSortedLL(node* h1, node* h2){
    node* mergedHead;
    node* t1=h1;
    node* t2=h2;
    if(h1<h2){
        mergedHead=h1;
        t1=t1->next;
    }else{
        mergedHead=h2;
        h2=h2->next;
    }
    node* mH=mergedHead;
    while(t1!=NULL && t2!=NULL){
        if(t1->data<=t2->data){
            mH->next=t1;
            t1=t1->next;
        }else{
            mH->next=t2;
            t2=t2->next;
        }
    }
    return mergedHead;
}


/*Optimal - InPlace - TC - O(n1+n2)  &&  SC - O*/
node* mergeSortedLLOptimal(node* h1, node* h2){
    if(h1==NULL) return h2;
    if(h2==NULL) return h1;
    if(h1->data > h2->data) swap(h1,h2);
    node* res = h1;
    while(h1!=NULL && h2!=NULL){
        node* temp=NULL;
        while(h1!=NULL && h1->data<=h2->data){
            temp=h1;
            h1=h1->next;
        }
        temp->next=h2;
        swap(h1,h2);
    } 
    return res;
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
    node* head1 = new node(4);
    head1->next = new node(6);
    head1->next->next = new node(10);
    node* head2 = new node(1);
    head2->next = new node(5);
    head2->next->next = new node(6);
    print(head1);
    print(head2);
    node* headNew = mergeSortedLLOptimal(head1, head2);
    print(headNew);
}