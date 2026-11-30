/*Write a c program to find the sum of even index and odd index separately.*/
#include<stdio.h>
int main()
{
	int i,n,j;
	int sum_eve=0, sum_odd=0;
	printf("Enter the value of n: ");
	scanf("%d" ,&n);
	int arr[n];
	printf("Enter the values in the array: ");
	for(i=0;i<=n;i++)
	{
		scanf("%d\n",&arr[i]);
	}
	for(i=0;i<n;i++)
	{
        if(arr[i]%2==0)
        	sum_eve += arr[i];
	    else
	        sum_odd += arr[i];
	} 
	printf("Even index = %d\n" ,sum_eve);
	printf("Odd index = %d\n" ,sum_odd);
	return 0;
}
