#include<stdio.h>
int main(){
	int n, temp, dao = 0, chu_so;
	
	printf("Nhap so nguyen duong n ");
	scanf("%d", &n);
	if (n <= 0){
		printf("Vui long nhap so nguyen duong ! \n");
		return 0;	
	}
	
	temp = n;
	while(temp != 0){
		chu_so = temp % 10;
		dao = dao * 10 + chu_so;
		temp /= 10;
	}
	
	if(dao == n){
		printf("%d la so doi xung \n", n);	
	}
	else{
		printf("%d khong phai so doi xung \n", n);
	}
	
	return 0;
}
