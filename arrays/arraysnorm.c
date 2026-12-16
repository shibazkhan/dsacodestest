#include<stdio.h>



int main(){



int arr[6];

for(int i=0 ; i < 6 ;i++)
{
	scanf(" %d\n" , &arr[i]);
}

for( int i=0 ; i < 6 ;i++)
{
	printf("%d\n" , arr[i]);
}

	int smallest;
	smallest = arr[0];

float avg;
int sum = 0;

for(int i=0; i <6;i++)
{
	sum = sum+arr[i];

}

printf("the sum of all values in the arrays is %d" \n , sum);

printf("the avg of the array is %f"\n , (sum/2));
return 0;
}

