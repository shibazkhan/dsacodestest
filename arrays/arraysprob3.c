#include<stdio.h>

void reversearray(int arr[], int n){
	int temp;
	int start=0;
	int end = n-1;
	while(start<end){
		temp=arr[start] ;
		arr[start]=arr[end];
		arr[end]=temp;
	start++;
	end--;
        }
}

int main()
{
int arr[6];

for(int i=0 ; i < 6 ;i++)
{
	scanf("%d" , &arr[i]);
}

for( int i=0 ; i < 6 ;i++)
{
	printf("%d " , arr[i]);
}


reversearray(arr, 6);



for( int i=0 ; i < 6 ;i++)
{
	printf("%d " , arr[i]);
}



}
