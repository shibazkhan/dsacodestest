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

int precedence(char ope)
{
    if(ope=='^')
    {
        return 3;
    }
    else if(ope =='*' || ope =='/')
    {
        return 2;
    }
    else if(ope =='+' || ope =='-')
    {
        return 1;
    }
    else
    {
        return -1;
    }
}

int inftopost(struct stack *top,char exp[],char postfix[])
{
    int k=0;
    for(int i=0;exp[i]!='\0';i++)
    {
        char curr=exp[i];
        
        if(curr=='(')
        {
            top=push(top,curr);
        }
        else if(curr==')')
        {   
        
            for(int j=0;(!isempty(top))&&top->arr[top->top]!='(';j++)
            {
             postfix[k]=pop(top);
             k++;
             
            }
            if(isempty(top))
            {
                  printf("the expression is not balanced ");
                return 0;
            }
            else
            {
                pop(top);
            }
            
            
        }
        else if(curr=='^'||curr=='*'||curr=='/'||curr=='+'||curr=='-')
        {   
            if(isempty(top))
            {
                top=push(top,curr);
            }
            else if(top->arr[top->top]=='(')
            {
                top=push(top,curr);
            }
            else if(precedence(exp[i])>precedence(top->arr[top->top]))
            {
                top=push(top,curr);
            }
            else
            {
                for(int r=0;!isempty(top) && top->arr[top->top] != '(' && precedence(top->arr[top->top]) >= precedence(curr);r++)
                {
                    postfix[k]=pop(top);
                    k++;
                    
                }
                top=push(top,curr);
            }
        }  
        else
        {
           postfix[k]=curr;
           k++;
            
        }
        
    }
      
    for(int i=0;(!isempty(top))&&top->arr[top->top]!='(';i++)
    {
        postfix[k]=pop(top);
        k++;
    }
    if(!isempty(top))
    {
        printf("the expression is unbalanced a stray '(' encountered");
        return 0;
    }
    else
    {
        postfix[k]='\0';
        k++;
        
    }
    return 1;
}

int main()
{
    char exp[500];
    char postfix[500];
    
   
    struct stack *sp = (struct stack*)malloc(sizeof(struct stack));

    if(sp == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    sp->size = 500;
    sp->top = -1;

    sp->arr = (char*)malloc(sp->size * sizeof(char));

    if(sp->arr == NULL)
    {
        printf("Memory allocation failed");
        free(sp);
        return 1;
    }

    printf("Enter an infix expression: ");

    fgets(exp, sizeof(exp), stdin);

    if(inftopost(sp, exp, postfix))
    {
        printf("Postfix expression: %s\n", postfix);
    }

    free(sp->arr);
    free(sp);

    return 0;
}
    
    
    
    
 