#include<stdio.h>

int main(){
	int age;
	
	printf("Nhap so tuoi: ");
	scanf("%d",&age);
	
	if(age<12){
		printf("Tre em");
	}else if(age<17){
		printf("Thanh thieu nien");
	}else if(age<59){
		printf("Nguoi lon");
	}else{
		printf("Nguoi cao tuoi");
	}
	return 0;
}
