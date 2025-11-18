#include <stdio.h>
void copyArray(int *src,int*dest,int n){
	for(int i = 0;i <n; i++){
		*(dest + i) =*(src + i);
	}
}

int main(){
	int a[] = {10,12,14,15,16};
	int B[5];
	int n = sizeof(a)/sizeof(a[0]);
	copyArray(a,B,n);
	printf("Mang B sau khi sao chep la:\n");
	for(int i =0;i <n;i++){
		printf("%d",B[i]);
		
	}
	return 0;
}