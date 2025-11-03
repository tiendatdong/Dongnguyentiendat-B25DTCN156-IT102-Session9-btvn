#include<stdio.h>
#include<math.h>
int main(){
	int n,sum1=0,sum2=0;
	printf("nhap so phan tu trong mang: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
	printf("cac phan tu co trong mang la: ");
	for(int i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
	printf("cac phan tu chan trong mang la: ");
	for(int i=0;i<n;i++){
		if(arr[i] % 2 == 0){
		printf("%d ",arr[i]);
		sum1+=arr[i];
	}
}
	printf("\n");
	printf("cac phan tu le trong mang la: ");
	for(int i=0;i<n;i++){
		if(arr[i] % 2 != 0){
			printf("%d ",arr[i]);
			sum2+=arr[i];
		}
	}
	printf("\n");
	printf("tong cac so chan la: %d",sum1);
	printf("\n");
	printf("tong cac so le la: %d",sum2);
	printf("\n");
}

