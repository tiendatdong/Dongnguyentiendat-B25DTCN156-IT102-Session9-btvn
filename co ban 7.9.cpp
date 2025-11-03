#include<stdio.h>
#include<math.h>
int main(){
	int n;
	printf("nhap so phan tu cua mang: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("arr[d]: ",i);
		scanf("%d",&arr[i]);
	}
	printf("cac phan tu trong mang la: ");
	for(int i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
	int i=0,j=n-1;
	while(i<j){
		int temp=arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
		i++;
		j--;
	}
	printf("mang sau khi dao nguoc la: ");
	for(int i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
}


