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

/*BF - TC - O(2N)  &&  SC - O(1)*/
node* sortingOfLL(node* head){
    node* temp=head;
    int cnt0=0, cnt1=0, cnt2=0;
    while(temp!=NULL){
        if(temp->data==0){
            cnt0++;
        }else if(temp->data==1){
            cnt1++;
        }else{
            cnt2++;
        }
        temp=temp->next;
    }
    temp=head;
    while(temp!=NULL){
        if(cnt0){
            temp->data=0;
            cnt0--;
        }else if(cnt1){
            temp->data=1;
            cnt1--;
        }else{
            temp->data=2;
            cnt2--;
        }
        temp=temp->next;
    }
    return head;
}


/*Optimal - TC- O(N)  &&  SC - O(1)*/
node* sortingOfLLOptimal(node* head){
    node* zeroHead = new node(-1);
    node* oneHead = new node(-1);
    node* twoHead = new node(-1);
    node* zero = zeroHead;
    node* one = oneHead;
    node* two = twoHead;
    node* temp = head;
    while(temp){
        if(temp->data==0){
            zero->next=temp;
            zero=zero->next;
        }else if(temp->data==1){
            one->next=temp;
            one=one->next;
        }else{
            two->next=temp;
            two=two->next;
        }
        temp=temp->next;
    }
    zero->next = (oneHead->next) ? (oneHead->next) : (twoHead->next);
    one->next = twoHead->next;
    two->next=NULL;

    node* NewHead = zeroHead->next;
    free(oneHead);
    free(zeroHead);
    free(twoHead);
    return NewHead;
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
    head->next->next = new node(2);
    head->next->next->next = new node(0);
    head->next->next->next->next = new node(1);
    //node* newHead = sortingOfLL(head);
    node* newHead = sortingOfLLOptimal(head);
    print(newHead);
    return 0;
}