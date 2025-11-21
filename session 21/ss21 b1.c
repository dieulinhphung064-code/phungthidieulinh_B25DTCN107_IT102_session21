#include<stdio.h>

struct Car{
	char model[50];
	int year;
	char price[30];
};

int main(){
	struct Car myCar;
	
	strcpy(myCar.model,"posche");
	myCar.year = 2020;
	strcpy(myCar.price,"8000000000");
	
	printf("Car information \n");
	printf("Model : %s \n" , myCar.model);
	printf("Year : %d \n" , myCar.year);
	printf("Price : %s \n" , myCar.price);
	return 0;
}
