#include <stdio.h>
int compareArrays(int *a, int *b, int n){
	for(int i = 0; i < n; i++){
		if(*(a+i)!= *(b+i)){
			return 0;
	  }
	}
	return 1;
}
int main(){
	int arr1[] = {1,2,3,4,5};
	int arr2[] = {1,2,3,4,5};
	int arr3[] = {3,4,5,6,7};
	int n =5;
	if(compareArrays(arr1,arr2,n)){
		printf("Mang arr1 va arr2 giong nhau.\n");
	}else{
		printf("Mang arr1 va arr2 khac nhau.\n");
	}
	
	if(compareArrays(arr1,arr3,n)){
		printf("Mang arr1 va arr3 giong nhau.\n");
	}else{
		printf("Mang arr1 va arr3 khac nhau .\n");
	}
}