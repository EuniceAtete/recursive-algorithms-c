#include <stdio.h>

int largest(int arr[], int n){
	if(n == 1){
		return arr[0];
	}
		
	int max_rest = largest(arr,n-1);
		
	if(arr[n-1] > max_rest){
		return arr[n-1];
	} else {
		return max_rest;
	}
	
	
}

int main(){
	int n;
	
	printf("Enter the size of the array: ");
	scanf("%d",&n);
	
	int arr[n];
	
	printf("Enter the elements of the array: ");
	for(int i = 0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	
	int max_rest = largest(arr,n);
	printf("The maximum number in the array is %d",max_rest);
	

	
	return 0;
}