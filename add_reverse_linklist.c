#include<stdio.h>
#include<stdlib.h>
struct ListNode{
    int val;
    struct ListNode*next;
};

struct ListNode* insert(struct ListNode*head,int data){
    struct ListNode* newNode=malloc(sizeof(struct ListNode));
    newNode->next=NULL;
    newNode->val=data;
    if(!head)
    return newNode;
    struct ListNode*temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    return head;
}
void printLinklist(struct ListNode*head){
    struct ListNode*temp=head;
    if(!temp)
    return;
    while(temp){
        if(temp->next==NULL){
            printf("%d",temp->val);
        }
        else
        printf("%d ->",temp->val);
        temp=temp->next;
    }
    
}
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
 struct ListNode*temp1=l1;
 struct ListNode*temp2=l2;
 struct ListNode* result=NULL;
 int sum=0,carry=0,dig1,dig2;
 while(temp1 || temp2||carry){
    if(temp1){
        dig1=temp1->val;
        temp1=temp1->next;
    }
    else
    dig1=0;
    if(temp2){
        dig2=temp2->val;
        temp2=temp2->next;
    }
    else
    dig2=0;
    sum=dig1+dig2+carry;
    carry=sum/10;
    sum%=10;
    insert(result,sum);
 }
 return result;   
}



int main(){
    struct ListNode* head1=NULL;
    struct ListNode* head2=NULL;
    head1=insert(head1,1);
    head1=insert(head1,2);
    head2=insert(head2,1);
    head2=insert(head2,4);

    struct ListNode* result=addTwoNumbers(head1,head2); 

    printLinklist(result);

    return 0;
}