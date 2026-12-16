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

struct node*deleteatstart(struct node*head)
{
    if(head==NULL)
    {
        printf("the list is empty bruh");
        return head;
    }
    else
    {
        struct node*ptr =head;
        head=head->next;
        free(ptr);
        return head;
    }
}

struct node*deleteatend(struct node*head)
{
    if(head==NULL)
    {
        printf("the list is empty bruh");
        return head;
    }
    else if(head->next==NULL)
    {
        return (deleteatstart(head));
    }
    else
    {
     struct node*p=head;
     struct node*q=head->next;
      
    while(q->next!=NULL)
    {
        p=p->next;
        q=q->next;
    }
        p->next=NULL;
        free(q);
    }
    return head;
    
}

struct node*deleteatindex(struct node*head,int index)
{
    if(index<0)
    {
        printf("invalid index");
        return head;
    }
    else if(index==0)
    {
        return deleteatstart(head);
        
    }
    else if (head==NULL)
    {
        printf("list is empty");
        return head;
        
    }
    else
    {
        struct node*p=head;
        struct node*q=head->next;
        int i=1;
        while(i!=index && q!=NULL)
        {
            p=p->next;
            q=q->next;
            i++;
        }
        if(q==NULL)
        {
            return head;
        
        }
        p->next=q->next;
        free(q);
        return head;
    }
}

struct node*deleteafternode(struct node*head , int prevnode)
{
  
    if (head==NULL)
    {
        printf("list is empty");
        return head;
        
    }
      
    struct node*p=head;
    struct node*q=head->next;
    int i=0;
    while(i!=prevnode && q!=NULL)
    {
        p=p->next;
        q=q->next;
        i++;
        
    }
    if(p==NULL)
    {
        printf("the index is invalid");
        return head;
    }
    else if(p->next==NULL)
    {
        printf("the node to be deleted is NULL");
        return head;
    }
    else if(q->next==NULL)
    {
        
        return deleteatend(head);
    }
    p->next=q->next;
    free(q);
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
   
    head=deleteatstart(head);
    linkedTraversal(head);
    return 0;
}

