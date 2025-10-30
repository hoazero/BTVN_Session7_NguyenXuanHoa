#include<stdio.h>
#include<math.h>
int main(){
	int n, temp, so_hang = 0;
	int tong = 0, chu_so;
	printf("Nhap so nguyen n ");
	scanf("%d", &n);
	
	if (n < 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 0;
    }
    
	temp = n;
	while (temp != 0){
		so_hang++;
		temp /= 10;
	}
	
	temp = n;
	while (temp != 0){
		chu_so = temp % 10;
		tong += pow(chu_so, so_hang);
		temp /= 10;
	}
	 if(tong == n){
	 	printf("so %d la so Armstrong \n", n);
	 	
	 }
	 else{
	 	printf("so %d khong la so Armstrong \n ", n);
	 }

	
	return 0;
}
