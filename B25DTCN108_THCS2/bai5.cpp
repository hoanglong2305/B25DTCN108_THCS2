#include<stdio.h>
#include<stdlib.h>

int main(){
	int numberA,numberB;
	int choice,result;
	
	printf("Moi nhap so thu nhat: ");
	scanf("%d",&numberA);
	printf("Moi nhap so thu hai: ");
	scanf("%d",&numberB);
	
	do{
		printf("****************MENU********************\n");
		printf("\n1.Tinh tong 2 so");
		printf("\n2.Tinh hieu 2 so");
		printf("\n3.Tinh tich 2 so");
		printf("\n4.Thoat");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				result = numberA + numberB;
				printf("Tong 2 so la %d\n",result); 
				break;
			case 2:
				result = numberA - numberB;
				printf("Hieu 2 so la %d\n",result);
				break;
			case 3:
				result = numberA * numberB;
				printf("Tich 2 so la %d\n",result);
				break;
			case 4:
				printf("Chuong trinh ket thuc\n");
				exit(0);
		}
	}while(1);
}
