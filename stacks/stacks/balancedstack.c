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

int match(struct stack*top,char curr)
{
    if(isempty(top))
    {
        printf("stack underflow");
        return 0;
    }
    else
    {   char openingbracket=top->arr[top->top];
    
        if(( openingbracket=='(' &&  curr==')')||
           ( openingbracket=='{' &&  curr=='}')||
           ( openingbracket=='[' &&  curr==']'))
        {
        pop(top);
        return 1;
            
        }
        else 
        {
            return 0;
        }
    }
    
}

int parenthsesisismatching(struct stack*top,char exp[])
{
    
    for (int i=0; exp[i]!='\0';i++)
    {
        char curr= exp[i];
        if(( curr=='(')||
           ( curr=='{')||
           ( curr=='['))
          { if(isfull(top))
            {
             return 0;
            }
           
               top=push(top,curr);
           }
        else
        {
            if(( curr==')')||
               ( curr=='}')||
               ( curr==']'))
               {
                   if(!match(top,curr))
                   {
                      printf("the stack is unbalanced ");
                      return 0;
                   }
                   
               }
            
        } 
        
   
    }
     if(isempty(top))
    {
        printf("the stack is empty and the expression is balanced");
        return 1;
    }
    else
    {
        printf("the stack is not empty and the expp is not balanced");
        return 0;
    }
}

int main()
{
    
    struct stack *sp = malloc(sizeof(struct stack));

    if(sp == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    sp->size = 100;
    sp->top = -1;

    sp->arr = malloc(sp->size * sizeof(char));

    if(sp->arr == NULL)
    {
        printf("Memory allocation failed");
        free(sp);
        return 1;
    }

    char exp[500];

    printf("Enter an expression: ");
    fgets(exp, sizeof(exp), stdin);

    if(parenthsesisismatching(sp, exp))
    {
        printf("\nExpression is balanced!");
    }
    else
    {
        printf("\nExpression is not balanced!");
    }

    free(sp->arr);
    free(sp);

    return 0;
   
}
