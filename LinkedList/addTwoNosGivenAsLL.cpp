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

/*Description - Given two LL each stores a no. with digits in reverse order.
We have to sum the two no.s and return the sum in reversed order*/

/*Optimal - TC - O(max(N,M), SC - O(1))*/
node* addTwoNos(node* head1, node* head2){
    node* dummy = new node(0);
    node* temp = dummy;
    int carry = 0;
    while(head1!=NULL || head2!=NULL || carry){
        int sum = 0;
        if(head1!=NULL){
            sum+=head1->data;
            head1=head1->next;
        }
        if(head2!=NULL){
            sum+=head2->data;
            head2=head2->next;
        }if(carry){
            sum+=carry;
        }
        carry=sum/10;
        node* newNode = new node(sum%10);
        temp->next=newNode;
        temp=temp->next;
    }
    return dummy->next;
}



void print(node* head){
    node* temp = head;
    while(temp!=NULL){
        cout << temp->data << " ";
        temp=temp->next;
    }
    cout << endl;
}

node* arrToLL(vector<int>& arr){
    if(arr.empty()) return NULL;
    node* head = new node(arr[0]);
    node* prev = head;
    int n = arr.size();
    for(int i=1;i<n;i++){
        node* temp = new node(arr[i]);
        prev -> next = temp;
        prev = temp;
    }
    return head;
}


int main(){
    vector<int> arr1 = {2,4,3};
    vector<int> arr2 = {5,6,7,9};
    node* head1 = arrToLL(arr1);
    node* head2 = arrToLL(arr2);
    print(head1);
    print(head2);
    //node* newHead = reverseALLIterative(head);
    node* newHead = addTwoNos(head1, head2);
    print(newHead);
    return 0;
}