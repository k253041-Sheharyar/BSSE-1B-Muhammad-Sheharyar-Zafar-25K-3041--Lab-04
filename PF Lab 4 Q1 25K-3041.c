#include<stdio.h>

int main(){
	
	// Question 1
	
	int size, quantity;
	
	printf("Choose pizza size:\n");
	printf("1.Small\n2.Medium\n3.Large\n");
	scanf("%d", &size);
	
	if(size == 1){
		
		printf("Small");
		
	}
	
	else if(size == 2){
		
		printf("Medium");
		
	}
	
	else{
		
		printf("Large");
		
	}
	return 0;
}
