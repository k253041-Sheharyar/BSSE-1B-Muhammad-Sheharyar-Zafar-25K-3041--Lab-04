#include<stdio.h>

int main(){
	
	// Question 3
	
	int size, quantity, multi_pizza_cost, multi_pizza;
	printf("Choose pizza size:\n");
	printf("1.Small\n2.Medium\n3.Large\n");
	scanf("%d", &size);
	if(size == 1){
		
		printf("Small\n");
		printf("How many pizzas you want? ");
		scanf("%d", &quantity);
		
		if(quantity > 1){
			
			printf("Check our multi-pizza deals.\n");
			printf("1.2 pizza costs $15.\n");
			printf("2.3 pizza costs $21.\n");
			printf("Which offer you want?\n");
			scanf("%d", &multi_pizza);
			
			if(multi_pizza == 1){
				
				printf("You ordered 2 pizzas so your total will be $15.");
				
			}
			
			else{
				
				printf("You ordered 3 pizzas so your total will be $21.");
				
			}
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
