#include<stdio.h>

int main(){
	
	// Question 2
	
	int size, quantity;
	printf("Choose pizza size:\n");
	printf("1.Small\n2.Medium\n3.Large\n");
	scanf("%d", &size);
	if(size == 1){
		
		printf("Small\n");
		printf("How many pizzas you want? ");
		scanf("%d", &quantity);
		
		if(quantity > 1){
			
			printf("Check our multi-pizza deals.\n");
			
		}
		
		else {
			
			printf("Your total is $8.");
			
		}
		
	}
	
	else if(size == 2){
		
		printf("Medium");
		
	}
	
	else{
		
		printf("Large");
	
	}
	
	return 0;
}
