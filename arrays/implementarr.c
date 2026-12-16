#include<stdio.h>
#include<stdlib.h>

struct yourarray
{
    int totalsize;
    int usedsize;
    int*ptr;

};

void createarray(struct yourarray *a,int used,int totes )
{
    a->totalsize = totes;
    a->usedsize = used;
    a->ptr = (int*)malloc(totes * sizeof(int));

}

int empty(struct yourarray *a)
{
    if(a->usedsize ==0)
    {
        printf("array is empty");
    }
    else
    {
        return -1;
    }
}

int full(struct yourarray*a,int usedsize,int totalsize)
{
    if(usedsize == totalsize)
    {
        printf("array is full");
    }
    else
    {
        return 0;
    }
}

void setvalues(struct yourarray*a)
{
    int n;
        for(int i =0;i<a->usedsize;i++)
    {
      printf("element to be set at %d\n",i);
      scanf("%d", &n);
      a->ptr[i] = n;
    }
}

void showvalues(struct yourarray *a)
{
    for(int i =0;i<a->usedsize;i++)
    {
        printf("element at %d is %d\n", i , a->ptr[i]);
    }
}

int insertion(struct yourarray *a,int index,int value, int usedsize, int totalsize)
{
    if (full(a,usedsize,totalsize))
    {
        printf("element %d cannot be inserted\n", value);
        return -1;
    }
    for(int i = usedsize-1; i>=index ;i--)
    {
        a->ptr[i+1] = a->ptr[i];

    }
    a->ptr[index] = value;
    a->usedsize++;
    return 0;
}

int deletion(struct yourarray*a, int index, int usedsize)
{
    if(empty(a))
    {
        printf("array is empty\n");
        return -1;
    }
    for(int i =index;i<usedsize-1;i++)
    {
        a->ptr[i] = a->ptr[i+1];
    }
    a->usedsize--;
    return 0;
}

int linearsearch(struct yourarray *a, int element,int usedsize)
{
    for(int i =0; i<usedsize; i++)
    {
        if(a->ptr[i]== element)
        {
            printf("element %d found at index %d\n",element,i);
        }
    }
    return -1;
    
}

int binarysearch(struct yourarray *a, int element,int usedsize)
{
    int low =0;
    int high=usedsize-1;
    int mid;
    while(low<=high)
    {
    mid=(low+high)/2;
    if(a->ptr[mid]==element)
    {
       printf("ELEMENT FOUND%d", mid);
	Return mid;
    }
    if(a->ptr[mid]>element)
    {
        high=mid-1;
    }
    else
    {
        low=mid+1;
    }
}
    return 0;
}

int main(){
    struct yourarray benten;
    createarray(&benten, 9,10);
    
    empty(&benten);
    setvalues(&benten);
    showvalues(&benten);
    full(&benten,2,10);
    insertion(&benten,9,45,9,10);
     showvalues(&benten);
   
    
}

