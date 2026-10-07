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

/*BruteForce - TC - O(N1logN1 + N2logN2)  &&  SC - O(N1)*/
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

/*Better -  TC -  O(N1+2N2)  &&  SC - O(1)*/
node* intersectionOfLLBetter(node* head1, node* head2){
    int cnt1=0;
    int cnt2=0;
    node* temp=head1;
    while(temp!=NULL){
        cnt1++;
        temp=temp->next;
    }
    temp=head2;
    while(temp!=NULL){
        cnt2++;
        temp=temp->next;
    }
    node* t1=head1;
    node* t2=head2;
    if(cnt1<cnt2){
        int d=cnt2-cnt1;
        while(d){
            d--;
            t2=t2->next;
        }
    }else{
        int d=cnt1-cnt2;
        while(d){
            d--;
            t1=t1->next;
        }
    }
    while(t1!=t2){
        t1=t1->next;
        t2=t2->next;
    }
    return t1;
}


/*Optimal -- TC - O(N1+N2)  &&  SC - O(1)*/
node* intersectionOfLLOptimal(node* head1, node* head2){
    if(head1==NULL || head2==NULL) return NULL;
    node* temp1 = head1;
    node* temp2 = head2;
    while(temp1!=temp2){
        temp1 = temp1->next;
        temp2 = temp2->next;
        if(temp1==temp2) return temp1;
        if(temp1==NULL) temp1=head2;
        if(temp2==NULL) temp2=head1;
    }
    return temp1;
}


int main(){
    node* head1 = new node(1);
    head1->next = new node(2);
    head1->next->next = new node(3);
    head1->next->next->next = new node(4);
    head1->next->next->next->next = new node(5);
    node* head2 = new node(7);
    head2->next = new node(8);
    head2->next->next = head1->next->next->next;
    node* ans = intersectionOfLL(head1, head2);
    node* ans2 = intersectionOfLLBetter(head1,head2);
    node* ans3 = intersectionOfLLOptimal(head1, head2);
    cout << ans->data << endl;
    cout << ans2->data << endl;
    cout << ans3->data << endl;
    return 0;
}