#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node*next;
};

struct node*head=NULL;
struct node*tail=NULL;
struct node*newnode;


void linkedtraversal(struct node*ptr)
{
    while(ptr!=NULL)
    {
        printf("%d->",ptr->data);
        ptr = ptr->next;
    }
};

//dynamic creation

void linkcreate(int n)
{
    for(int i=0;i<n;i++)
    {
        newnode=(struct node*)malloc(sizeof(struct node));

        if(newnode==NULL){
            printf("memory allocation failed");
            return;
        }

        printf("data for the new node");
        scanf("%d",&newnode->data);
        newnode->next=NULL;

        if(head==NULL)
        {
            head=newnode;
            tail=newnode;
        }
        else
        {
            tail->next=newnode;
            tail=newnode;
        }
    };
};

//insertion

struct node*insertatfirst(struct node*head,int data)
{
    struct node*newnode;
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
        return insertatfirst(head,data);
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

struct node*insertafternode(struct node*head,struct node*prevnode,int data)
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


//deletion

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
        return deleteatstart(head);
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

struct node*deleteafternode(struct node*head,int prevnode)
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

    if(q==NULL)
    {
        printf("the index is invalid");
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


int searching(struct node*head,int value)
{
    struct node*p=head;
    int i=0;

    while(p!=NULL && p->data!=value)
    {
        p=p->next;
        i++;
    }

    if(p==NULL)
    {
        printf("the value was not found");
        return -1;
    }

    printf("the value was found at index %d",i);
    return i;
}


int main()
{
    return 0;
}
