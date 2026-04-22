#include<stdio.h>
int linearSearch(int a[],int size,int key)
{
	for(int i=0;i<size;i++){
	
	printf("PASS %d: COMPARING WITH ELEMENT AT INDEX %d(%d)\n",i+1,i,a[i]);
	if(a[i]==key){
		printf("Element %d found at index %d\\n",key,i);
		return i;
	}
}
printf("ELEMENT %d not found in the array after all passes.\n",key);
return -1;
}
int main (){
	int arr[]={28,67,90,9,65,98,41};
	int size=sizeof(arr)/sizeof(arr[0]);
	int key=88;
	printf("Searching for element %d:\\n,target");
	linearSearch(arr,size,key);
	return 0;
}
