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
return 0;

}
