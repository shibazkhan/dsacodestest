#include<stdio.h>
#include<stdlib.h>

struct stack{
    int top;
    int size;
    char *arr;
};

int isfull(struct stack *top) {
    if (top->top == top->size - 1) {
        return 1;
    }
    else {
        return 0;
    }
}
int isempty(struct stack *top) {
    if (top->top == -1) {
        return 1;
    }
    else {
        return 0;
    }
}

struct stack* push(struct stack*top,char value)
{
    if(isfull(top))
    {
        printf("the stack is full cannot push\n");
        return top;
    }    
    else
    {
        top->top++;
        top->arr[top->top]=value;
        return top;
    }
}

char pop(struct stack*top)
{
     char value='\0';
    if(isempty(top))
    {
        printf("the stack is empty stack underflow \n");
        return value ;
        
    }
    else
    {
       
        value=top->arr[top->top];
        top->top--;
        return value;   
    }
}

void display(struct stack *ptr) {
    if (isempty(ptr)) {
        printf("The stack is empty: STACK UNDERFLOW\n");
        return;
    }
    else {
        for (int i = ptr->top; i >= 0; i--) {
            printf("Data -> %c\n", ptr->arr[i]);
        }
    }
}

int main()
{
    struct stack*sp=(struct stack*)malloc(sizeof(struct stack));
    if (sp == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    int spacex;
    printf("the size of stack is ");

	scanf("%d",&spacex);
	if(spacex<=0)
	{
		printf("invalid index");
		free(sp);
		return 0;
	}
    sp->size = spacex;
    sp->top = -1;
    sp->arr=(char*)malloc(sp->size*sizeof(char));
   if (sp->arr == NULL) {
        printf("Memory allocation failed\n");
        free(sp);
        return 1;
    }
   
   
    char ch;
    for(int i=0;i<sp->size;i++)
    {            
        printf("enter the character:");
        scanf(" %c",&ch);
        
        if(ch=='.')
        {
           
            break;
            
        }
        
        sp=push(sp,ch);
    }
    
    while(!isempty(sp))
    {
        printf("%c",pop(sp));
        
    }
    free(sp->arr);
    free(sp);
}








