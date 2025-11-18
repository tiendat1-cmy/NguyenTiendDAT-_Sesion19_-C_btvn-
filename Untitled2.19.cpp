#include <stdio.h>
void countEvenodd(int *arr, int n , int *even,int *odd){
	*even = 0;
	*odd = 0;
	for(int i = 0 ; i < n ; i++){
		if(arr[i] % 2== 0){
		  (*even)++;
		  
		}else{
			(*odd)++;
		}
	}
}
int main(){
	int n;
	printf("Nhap so luong phan tu cua mang:");
	scanf("%d",&n);
	int arr[n];
	printf("Nhap cac phan tu cua mang :\n");
	for(int i = 0; i < n; i++){
		printf("Phan tu arr[%d]", i);
		scanf("%d", &arr[i]);
		
		
	}
	int soChan, soLe;
	int *ptrEven = &soChan;
	int *ptrOdd = &soLe;
	
	countEvenodd(arr,n,ptrEven,ptrOdd);
	printf("\nPhan tu so chan trong mang la :%d\n",soChan);
	printf("phan tu so le trong mang la :%d\n", soLe);
	return 0;
	
}