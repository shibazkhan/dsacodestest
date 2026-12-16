#include <stdio.h>
#include <stdlib.h>

struct node*head=NULL;
struct node*tail=NULL;


struct node {
    int data;
    struct node *next;
};

void linkedTraversal(struct node *ptr) {
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
} 

struct node*insertatfirst(struct node*head,int data)
{   struct node*newnode;
    newnode=malloc(sizeof(struct node));
        if(newnode==NULL){
            printf("memory allocation failed");
            return head;
        }

    newnode->data=data;
    newnode->next=head;
    head=newnode;
    return head;
}

struct node*insertatindex(struct node*head,int data,int index)
{
    if (index<0)
    {
        printf("invalid index fuck off\n");
        return head;
    }
    if(index==0)
    {
        return  insertatfirst(head,data);
    }

     struct node*newnode;
    newnode=malloc(sizeof(struct node));
        if(newnode==NULL){
            printf("memory allocation failed");
            return head;
        }
    newnode->data=data;
    struct node*p=head;
    int i=0;
    while(i!=index-1 && p != NULL)
    {
        p=p->next;
        i++;
    }  
    if(p==NULL)
    {
        printf("invalid index");
        free(newnode);
        return head;
        
    }
    
   
    newnode->next=p->next;
    p->next=newnode;
    return head;
    
}

struct node*insertatend(struct node*head,int data)
{
      struct node*newnode;
    newnode=malloc(sizeof(struct node));
        if(newnode==NULL){
            printf("memory allocation failed");
            return head;
        }
    struct node*p=head;
        
    if(p==NULL)
    {
        newnode->data=data;
        newnode->next=NULL;
        head=newnode;
     return head;
    }
    else while(p->next!=NULL)
    {
        p=p->next;
    }
    newnode->data=data;
    p->next=newnode;
    newnode->next=NULL;
     return head;
    
}

struct node*insertafternode(struct  node*head,struct node*prevnode,int data)
{
    if (prevnode==NULL)
    {
        return head;
    }
    
      struct node*newnode;
    newnode=malloc(sizeof(struct node));
        if(newnode==NULL){
            printf("memory allocation failed");
            return head;
        }
        
    struct node*p=head;
    while (p!=prevnode && p!=NULL)
    {
        p=p->next;
    }
    if (p!=prevnode)
    {
        free(newnode);
        return head;
    }
    newnode->data=data;
    newnode->next=p->next;
    p->next=newnode;
    return head;
}





int main() {
    struct node *head = malloc(sizeof(struct node));
    struct node *second = malloc(sizeof(struct node));
    struct node *third = malloc(sizeof(struct node));

    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = NULL;

    printf("Original list:\n");
    linkedTraversal(head);
    
    head=insertatfirst(head,5);
    linkedTraversal(head);
     
    
    head=insertatindex(head,15,-2);
    linkedTraversal(head);
    
    head = insertatend(head, 40);
linkedTraversal(head);

    return 0;
}
