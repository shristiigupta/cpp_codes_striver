#include <bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* prev;
    node* next;

    node(int val, node* p, node* n){
        data = val;
        prev = p;
        next = n;
    }

    node(int val){
        data=val;
        prev=NULL;
        next=NULL;
    }
};


node* convertArrToDLL(vector<int>& arr){
    if(arr.empty()) return NULL;
    node* head = new node(arr[0]);
    int n = arr.size();
    node* prev = head;
    for(int i=1;i<n;i++){
        node* temp = new node(arr[i]);
        prev -> next = temp;
        temp -> prev = prev;
        prev = temp;
    }
    return head;
}

/*Delete head*/
node* deleteHead(node* head){
    if(head==NULL || head->next==NULL) return NULL;
    node* temp = head;
    head = head->next;
    head->prev=NULL;
    temp->next=NULL;
    delete temp;
    return head;
}

/*Delete tail*/
node* deleteTail(node* head){
    if(head==NULL || head->next==NULL) return NULL;
    node* temp = head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    node* last = temp->prev;
    temp->prev=NULL;
    last->next = NULL;
    delete(temp);
    return head;
}

/*Delete kth node*/
node* deleteKthNode(node* head, int k){
    if(head==NULL) return NULL;
    node* temp = head;
    int cnt=0;
    
    while(temp!=NULL){
        cnt++;
        if(cnt==k) break;
        temp=temp->next;
    }
    /*K is greator than no of nodes*/
    if(temp==NULL){
        return head;
    }
    /*Delete head*/
    if(temp==head){
        head=head->next;
        if(head!=NULL){
            head->prev=NULL;
        }
        delete temp;
    }
    /*delete tail*/
    else if(temp->next==NULL){
        temp->prev->next=NULL;
        delete temp;
    }
    else{
        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;
        delete temp;
    }
    return head;
}


/*Delete Node*/
void deleteNode(node* Node){
    node* back = Node->prev;
    node* front = Node->next;
    if(front==NULL){
        back->next=NULL;
        Node->prev=NULL;
        free(Node);
        return;
    }
    //can never ask to remove the head
    back->next=front;
    front->prev=back;
    Node->prev=NULL;
    Node->next=NULL;
    free(Node);
}



/*Insertion*/

/*Insert before head*/
node* insertBeforeHead(node* head, int n){
    node* newHead = new node(n,NULL,head);
    head->prev=newHead;
    return newHead;   
}

/*Insert before tail*/
node* insertBeforeTail(node* head, int n){
    if(head->next==NULL) insertBeforeHead(head, n);
    node* temp = head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    node* back = temp->prev;
    node* front = temp;
    node* newNode = new node(n, back, front);
    temp->prev=newNode;
    back->next=newNode;
    return head;
}

/*Insert before kth element*/
node* insertBeforeKthElement(node* head, int k, int n){
    node* temp = head;
    int cnt=0;
    while(temp!=NULL){
        cnt++;
        if(cnt==k) break;
        temp=temp->next;
    }
    if(temp==head){
        return insertBeforeHead(temp, n);
    }else{
        node* back = temp->prev;
        node* front = temp;
        node* Node = new node(n, back, front);
        back->next = Node;
        temp->prev = Node;
    }
    return head;
}

/*Insert before node*/
void insertBeforeNode(node* Node, int n){
    node* back = Node->prev;
    node* NewNode = new node(n, back, Node);
    back->next=NewNode;
    Node->prev=NewNode;
}


void print(node* head){
    node* temp = head;
    while(temp!=NULL){
        cout << temp->data << " ";
        temp= temp->next;
    }
    cout << endl;
}

int main(){
    vector<int> arr = {2,3,6,4,8,1};
    node* head = convertArrToDLL(arr);
    print(head);
    //node* headNew = deleteHead(head);
    //node* headNew = deleteTail(head);
    //node* headNew = deleteKthNode(head, 1);
    //deleteNode(head->next);
    //node* newHead = insertBeforeHead(head,9);
    //node* newHead = insertBeforeTail(head, 7);
    //node* newHead = insertBeforeKthElement(head, 3, 7);
    insertBeforeNode(head->next->next, 10);
    print(head);
    return 0;
}
