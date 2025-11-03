#include<stdio.h>
#include<math.h>
int main(){
	int n;
	do{
		printf("nhap so phan tu n: ");
		scanf("%d",&n);
		if(n<2){
			printf("vui long nhap lai n: ");
		}
	}while (n<2);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
	int x;
	printf("nhap gia tri x: ");
	scanf("%d",&x);
	for(int i=0;i<n;i++){
		if(x==arr[i]){
			printf("so %d co xuat hien trong mang\n",x);
			printf("so %d o vi tri arr[%d]",x,i);
		}
	}
}


