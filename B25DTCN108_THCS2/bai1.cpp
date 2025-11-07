#include<stdio.h>

int main(){
	int character[100];
	int age;
	
	printf("Nhap ten: ");
	scanf("%s",&character);
	printf("Nhap tuoi: ");
	scanf("%d",&age);
	
	printf("Ten ban la %s, ban %d tuoi",character,age);
}
