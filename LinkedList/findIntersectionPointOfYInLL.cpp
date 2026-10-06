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


node* intersectionOfLL(node* head1, node* head2){
    map<node*, int> mpp;
    node* temp=head1;
    while(temp!=NULL){
        mpp[temp]=1;
        temp=temp->next;
    }
    temp=head2;
    while(temp!=NULL){
        if(mpp.find(temp) != mpp.end()){
            return temp;
        }
        temp=temp->next;
    }
    return NULL;
}


int main(){
    node* head1 = new node(1);
    head1->next = new node(2);
    head1->next->next = new node(3);
    head1->next->next->next = new node(2);
    head1->next->next->next->next = new node(5);
    node* head2 = new node(7);
    head2->next = new node(8);
    head2->next->next = head1->next->next->next;
    node* ans = intersectionOfLL(head1, head2);
    cout << ans->data << endl;
    return 0;
}