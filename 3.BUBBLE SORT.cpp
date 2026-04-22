#include<stdio.h>
int main()
{
	int a[10]={4,6,0,1,2,4};
	int n=5,i,j,temp;
	for(i=0;i<n;i++){
		for(j=0;j<n-i-1;j++)
		{
			if (a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
				printf("swapped\n");
				
			}else{
				printf("no swapped\n");
			}
		}
		printf("After pass %d:",i);
		for(int k=0;k<n;k++)
		printf("%d ",a[k]);
		printf("\n");	
	}
	printf("SORTED ARRAY:  ");
	for(i=0;i<n;i++)
	printf("%d ",a[i]);
	printf("\n");
	return 0;
}
