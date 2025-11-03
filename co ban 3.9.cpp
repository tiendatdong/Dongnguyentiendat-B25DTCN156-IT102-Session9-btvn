#include<stdio.h>
#include<math.h>
int main(){
	int n;
	printf("nhap so phan tu n trong mang: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
	printf("cac phan tu trong mang la: ");
	for(int i=0;i<n;i++){
		printf("%d",arr[i]);
	}
	return 0;
}

