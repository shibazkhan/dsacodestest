
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node*next;
    
};

void display(struct node*ptr)
{
    while(ptr!=NULL)
    {
        
        printf("%d ->",ptr->data);
        ptr=ptr->next;
    }
    printf("NULL");
}


int isempty(struct node*top)
{
    if(top==NULL)
    {
        printf("stack is empty");
          return 1;
    }
    else
    {
        return 0;
    }
}

struct node* push(struct node*top,int value)
{
   struct node* newnode=(struct node*)malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        printf("the stack is overflowing");
        return top;
    }
    else
    {
        newnode->data=value;
        newnode->next=top;
        top=newnode;
        return top;
    }
}

struct node* pop(struct node*top)
{
    if(isempty(top))
    {
      printf("the stack is underflowing");  
      return top;  
    }
    else
    {
        struct node*ptr=top;
        int val=0;
        val=top->data;
        top=top->next;
        free(ptr);
       printf("the value popped is %d",val);
       return top;
    }
}
void peek(struct node*top)
{
    if(isempty(top))
    {
      printf("the stack is underflowing");  
      return ;  
    }
    else
    {
      printf("the topmost element of the stack is %d",top->data);
      
    }

}

int main(){
    struct node*top=NULL;
    int choice,val,value;
    do{
            printf("\n--- STACKS USING linkedlists ---");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
    switch(choice)
    {
    case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                top = push(top, value);
                break;
    case 2:
                top=pop(top);
                break;
    case 3:
                printf("Value at the top of stack:\n");
                peek(top);
                break;  
    case 4:
                printf("Values in the stack:\n");
                display(top);
                break;
    case 5:
                printf("Exiting the menu...\n");
                break;
        default:
                printf("Invalid choice!\n");

    }
    }while(choice!=5);
    
    while(top != NULL)
{
    struct node* ptr = top;
    top = top->next;
    free(ptr);
}
    return 0;

}
