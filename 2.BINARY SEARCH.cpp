#include<stdio.h>
int main(){
	int n,i,key;
	int A[50];
	int low,high,mid,pass=1;
	int found=0;
	printf("ENTER NUMBER OF ELEMENTS:");
	scanf("%d",&n);
	printf("ENTER SORTED ELEMENTS:\n");
	for(int i=0;i<n;i++)
	scanf("%d",&A[i]);
	printf("Enter element to search");
	scanf("%d",&key);
	low=0;
	high=n-1;
	while(low<=high){
		mid=(low+high)/2;
		if(A[mid]==key){
			printf("Pass %d: Element found at index %d\n",pass,mid);
			found =1;
			break;
		}
		else if(key<A[mid]){
			printf("PASS %d: key<%d,move left\n",pass,A[mid]);
			high=mid-1;
		}
		else {
			printf("Pass %d:key>%d,move Right\n",pass,A[mid]);
			low=mid+1;
		}
		pass++;
		}
		if(!found)
		printf("Element not found");
		return 0;
	}


