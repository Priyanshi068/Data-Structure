#include<stdio.h>
int main(){
	int arr[5] = {10,20,30,40,50};
	int n = 5;
	int i,pos;
	printf("Original array: ");
	for(i=0;i<n;i++){
		printf("%d",arr[i]);
	}
	printf("Enter position to delet(0 to %d): ",n-1);
	scanf(" %d ",&pos);
	for(i = pos;i<n-1;i++){
		arr[i] = arr[i+1];
	}
	n--;
	printf("Array after deletion: ");
	for(i = 0;i<n;i++){
		printf(" %d ",arr[i]);
	}
	return 0;
}
