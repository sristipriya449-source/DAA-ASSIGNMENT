#include<stdio.h>
int main(){
	int a[5]={5,1,4,2,8};
	int n=5,temp,i,j,flag;
	for(i=0;i<n;i++){
		flag=0;
		for(j=0;j<n-i-1;j++){
			if(a[j]>a[j +1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
				flag=1;
		}
	}
	printf("AFTER i=%d ,",i);
	for(j=0;j<n;j++)
	printf("%d ",a[j]);
	printf("\n");
	if(flag==0)
	break;
}
	printf("SORTED ARRAY ");
	for(i=0;i<n;i++)
	printf("%d ",a[i]);
	printf("\n");
	return 0;

}
