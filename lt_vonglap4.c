#include<stdio.h>
int main(){
	int m, n;
	printf("nhap chieu dai m \n");
	scanf("%d", &m);
	printf("nhap chieu rong n \n");
	scanf("%d", &n);
	
	int i = 1;
	while (i <= m){
		int j = 1;
		while(j <= n){
			printf("*");
			j++;	
		}
		printf("\n");
		i++;
	}
	
	return 0;
}
