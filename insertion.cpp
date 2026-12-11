/*write a c program to perform insertion sort.*/
#include<stdio.h>
int main()
{
	int i,j,key,n;
	printf("Enter the value of n: ");
	scanf("%d",&n);
	int arr[n];
	printf("Enter the elements in the array: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for(i=1;i<n;i++)
	{
		key = arr[i];  
		j = i-1;   
		while(j>=0 && arr[j]>key)
		{
			arr[j+1]=arr[j];
			j = j-1;
		}
		arr[j+1] = key;
	}
	printf("Sorted array in ascending order: ");
	for(i=0;i<n;i++)
	{
		printf("%d\n",arr[i]);
	}
	printf("\n");
	return 0;
}
