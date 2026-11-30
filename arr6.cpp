/*Write a C program to read multiple positive and negative elements into an array
and separate the positive and negatibe elements. Display all positive elements first,
followed by all negative elememts, without using any sorting method or user-defined 
functions.*/
#include<stdio.h>
int main()
{
	int i,n,j;
	printf("Enter the value of n: ");
	scanf("%d" ,&n);
	int arr[n];
	printf("Enter the values in the array: ");
	for(i=0;i<=n;i++)
	{
		scanf("%d\n\t",&arr[i]);
	}
	printf("The positive elements: ");
	for(i=0;i<n;i++)
	{
		if(arr[i]>0)
		{
			printf("%d\n\t" ,arr[i]);
		}
	}
	printf("The negative elements: ");
	for(i=0;i<n;i++)
	{
		if(arr[i]<0)
		{
		    printf("%d\n\t" ,arr[i]);
	    }
	}
	return 0;
}
