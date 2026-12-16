#include<stdio.h>



int main(){

int count=0;
int arr[8]={0,1,0,3,12,0,5,8};
int allzero=1;

for(int i=0; i<8;i++)
{
	if(arr[i]!=0){
	allzero=0;
	}
	
}
 



for (int i=0; i<8-count;i++)
{
	if(allzero==1)
	{
	printf("the array consists only of zero elements");
	}
	else if(arr[i]==0){
	int temp;
	int var=8;
	count ++;
	var = var-count;
        temp=arr[i];

    for(int j = i ; j < var ;j++){
	arr[j]=arr[j+1];
	}
	arr[var]=temp;
	i--;
} 
}

for(int i=0; i<8;i++)
{
printf(" %d\n",arr[i] );
}
return 0;
}


