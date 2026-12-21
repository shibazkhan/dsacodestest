#include<stdio.h>
#include<stdlib.h>
#include<math.h>

struct stack{
    int top;
    int size;
    int *arr;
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

struct stack* push(struct stack*top,int value)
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

int pop(struct stack*top)
{
    int value=0;

    if(isempty(top))
    {
        printf("the stack is empty stack underflow\n");
        return value;
    }
    else
    {
        value=top->arr[top->top];
        top->top--;
        return value;
    }
}

int isoperator(char curr)
{
    if(curr=='^'||curr=='*'||curr=='/'||curr=='+'||curr=='-')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int evaluate(struct stack*top,char postfix[])
{
    int result;

    for(int i=0;postfix[i]!='\0';i++)
    {
        char curr=postfix[i];

        if(!isoperator(curr))
        {
            top=push(top,curr-'0');
        }
        else
        {
            int b=pop(top);
            int a=pop(top);

            if(curr == '+')
            {
                result = a + b;
            }
            else if(curr == '-')
            {
                result = a - b;
            }
            else if(curr == '*')
            {
                result = a * b;
            }
            else if(curr == '/')
            {
                result = a / b;
            }
            else if(curr == '^')
            {
                result = (int)pow(a, b);
            }

            top=push(top,result);
        }
    }

    return pop(top);
}

int main()
{
    struct stack *sp = (struct stack*)malloc(sizeof(struct stack));

    if(sp == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    sp->size = 500;
    sp->top = -1;

    sp->arr = (int*)malloc(sp->size * sizeof(int));

    if(sp->arr == NULL)
    {
        printf("Memory allocation failed");
        free(sp);
        return 1;
    }

    char postfix[500];

    printf("Enter postfix expression: ");
    scanf("%499s",postfix);

    int answer = evaluate(sp,postfix);

    printf("Evaluated result: %d\n",answer);

    free(sp->arr);
    free(sp);

    return 0;
}