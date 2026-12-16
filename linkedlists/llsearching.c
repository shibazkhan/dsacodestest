#include<stdio.h>

#include<stdlib.h>


struct node
{
int data;
struct node*next;
};

void linkedtraversal(struct node*ptr)
{
	while(ptr!=NULL)
	{
		printf("%d->",ptr->data);
		ptr = ptr->next;
	
	}
};

int searching(struct node*head,int value)
{
    struct node*p=head;
    int i=0;
    while( p!=NULL && p->data!=value)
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

     struct node*head=NULL;
     struct node*tail=NULL;
     struct node*newnode;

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
        scanf("%d",&newnode->data)    ;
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

int main()
{
    
    int n;
    
printf("how many nodes are needed for the linked list ");
scanf("%d", &n);

linkcreate(n);
linkedtraversal(head);
searching(head,20);
return 0;

}
