#include <stdio.h>
float average(int *arr, int n){
	if (n <= 0){
		return 0.0f;
	}
	long long sum = 0;
	for(int i = 0;i < n ;i++){
		sum += *(arr + i);
		
	}
	return (float)sum /n;
}
int main(){
	int n;
	printf("Nhap so luong phan tu cua mang :");
	scanf("%d", &n);
	int arr[n];
	printf("Nhap cac phan tu cua mang :\n");
	for(int i =0; i < n;i++){
		printf("phan tu ar[%d]", i);
		scanf("%d", &arr[i]);
		
	}
	float avg = average(arr,n);
	printf("Gia tri trung binh cua mang la %.2f\n", avg);
	return 0;
}



