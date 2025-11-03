#include<stdio.h>
#include<math.h>
int main(){
	float sum,average;
	int n;
	printf("nhap so phan tu trong mang: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
	printf("arr[%d]: ",i);
	scanf("%d",&arr[i]);
}
printf("cac phan tu trong mang la: ");
for(int i=0;i<n;i++){
	printf("%d ",arr[i]);
}
printf("\n");
for(int i=0;i<n;i++){
	sum+=arr[i];
}
average = sum/n;
printf("gia tri trung binh cua mang la: %.2f",average);
return 0;
}


