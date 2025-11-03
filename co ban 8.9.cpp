#include<stdio.h>
#include<math.h>
int isPrime(int n){
	if(n<2){
		return 0;
	}
	for(int i=2;i<=sqrt(n);i++){
		if(n % i == 0)
			return 0;
		}
		return 1;
	}
	int main(){
    int n;
	do{
		printf("nhap so phan tu cua mang: ");
		scanf("%d",&n);
		if(n<2){
			printf("nhap lai n\n");
		}
	}while(n<2);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
	printf("cac so nguyen to trong mang la: ");
	int sumisPrime=0;
	for(int i=0;i<n;i++){
		if(isPrime(arr[i])){
			printf("%d",arr[i]);
			sumisPrime+=arr[i];
		}
	}
	printf("\n");
	printf("tong cac so nguyen to la: %d\n",sumisPrime);
}


