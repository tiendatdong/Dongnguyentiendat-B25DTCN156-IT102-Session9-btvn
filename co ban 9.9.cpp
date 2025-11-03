#include<stdio.h>
#include<math.h>
int main(){
	int n;
	printf("nhap so phan tu trong mang: ");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
	int maxCount=0;
	int maxArr;
	for(int i=0;i<n;i++){
	int count=0;
	for(int j=0;j<n;j++){
		if(arr[i]=arr[j]){
		count++;
	}
}
if(count>maxCount){
maxArr=arr[i];
maxCount=count;
}
}
printf("so phan tu xuat hien nhieu nhat la: %d\n",maxArr);
printf("so lan xuat hien la: %d\n",maxCount);
}

