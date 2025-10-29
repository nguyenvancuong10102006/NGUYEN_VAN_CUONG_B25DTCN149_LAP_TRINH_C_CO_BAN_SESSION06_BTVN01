#include <stdio.h>
#include <math.h> 

int main() {
	int N;
	int tong = 0;
	int i; 
	
	printf("nhap so nguyen duong N = ");
	scanf("%d",&N);
	
	if(N <= 0){
		printf("khong phai so nguyen duong");
		return 0; 
	} 
	
	for(i=1;i<=N;i++) {
		tong += i; 
	}
	printf("tong = %d", tong); 
	 
	return 0; 
} 
