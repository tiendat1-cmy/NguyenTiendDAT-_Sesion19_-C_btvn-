#include <stdio.h>
int findMax(int *arr,int n ){
    int max = *arr;
    for(int i = 1;i < n ; i++){
    	if(*(arr + i )> max){
    		max = (*arr + i );
    		
		 }
       }
	return max;
}
int main(){
	int n ;

	printf("Nhap vao so luong phan tu :");
	scanf("%d" , &n);
	int arr[n];
	printf("Nhap phan tu cua mang:\n");
	for(int i = 0; i < n ; i ++){
		printf("Phan tu arr[%d]", i);
		scanf("%d",&arr[i]);
	}
    int max_Value = findMax(arr,n);
    printf("Phan tu lon nhat trong mang la:%d\n", max_Value);
    return 0;
	
}