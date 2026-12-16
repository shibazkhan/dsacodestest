#include<stdio.h>

#include<stdlib.h>


struct node
{
int data;
struct node*next;
};

int linkedtraversal(struct node*ptr)
{
	while(ptr!=NULL)
	{
		printf("the data of the node is %d\n",ptr->data);
		ptr = ptr->next;
	
	}
	

}

int main()
{

struct node*head;
struct node*first;
struct node *second;


head=(struct node*)malloc(sizeof(struct node));
first=(struct node*)malloc(sizeof(struct node));
second=(struct node*)malloc(sizeof(struct node));


head->data=100;
head->next=first;


first->data=50;
first->next=second;

second->data=25;
second->next=NULL;

linkedtraversal(head);

return 0;



}
