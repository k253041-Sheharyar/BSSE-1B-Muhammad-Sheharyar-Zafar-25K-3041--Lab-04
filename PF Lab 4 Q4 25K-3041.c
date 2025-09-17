#include<stdio.h>

int main(){
	
	// Question 4
	
	int size, quantity, multi_pizza_cost, multi_pizza;
	int crust, crust_total;
	int cost_2pizzas = 15;
	int cost_3pizzas = 21;
	int medium_2pizzas = 17;
	int medium_3pizzas = 23;
	int large_2pizzas = 19;
	int large_3pizzas = 25;
	
	printf("Choose pizza size:\n");
	printf("1.Small\n2.Medium\n3.Large\n");
	scanf("%d", &size);
	if(size == 1){
		
		printf("Small\n");
		
		printf("Which type of crust you want?\n");
		printf("1.Regular crust: $0\n");
		printf("2.Thin crust: $1\n");
		printf("3.Stuffed crust: $2\n");
		scanf("%d", &crust);
		
		printf("How many pizzas you want? ");
		scanf("%d", &quantity);
		
		if(quantity > 1){
			
			printf("Check our multi-pizza deals.\n");
			printf("1.2 pizza costs $15.\n");
			printf("2.3 pizza costs $21.\n");
			printf("Which offer you want? ");
			scanf("%d", &multi_pizza);
		
			if(multi_pizza == 1){
				
				if(crust == 2){
				
					crust_total = cost_2pizzas + 1;
				
				}
				
				else if(crust == 3){
			
					crust_total = cost_2pizzas + 2;
					
				}
				
				printf("Your total will be $%d.", crust_total);
			}
			
			else{
				
				if(crust == 2){
				
					crust_total = cost_3pizzas + 1;
				
				}
				
				else if(crust == 3){
			
					crust_total = cost_3pizzas + 2;
					
				}
				
				printf("Your total will be $%d.", crust_total);
				
			}
		}
		
		else {
			
			printf("Your total is $8.");
			
		}
		
	}
	
	else if(size == 2){
		
		printf("Medium\n");
		printf("Which type of crust you want?\n");
		printf("1.Regular crust: $0\n");
		printf("2.Thin crust: $1\n");
		printf("3.Stuffed crust: $2\n");
		scanf("%d", &crust);
		
		printf("How many pizzas you want? ");
		scanf("%d", &quantity);
		
		if(quantity > 1){
			
			printf("Check our multi-pizza deals.\n");
			printf("1.2 pizza costs $17.\n");
			printf("2.3 pizza costs $23.\n");
			printf("Which offer you want? ");
			scanf("%d", &multi_pizza);
		
			if(multi_pizza == 1){
				
				if(crust == 2){
				
					crust_total = medium_2pizzas + 1;
				
				}
				
				else if(crust == 3){
			
					crust_total = medium_2pizzas + 2;
					
				}
				
				printf("Your total will be $%d.", crust_total);
			}
			
			else{
				
				if(crust == 2){
				
					crust_total = medium_3pizzas + 1;
				
				}
				
				else if(crust == 3){
			
					crust_total = medium_3pizzas + 2;
					
				}
				
				printf("Your total will be $%d.", crust_total);
				
			}
		}
		
		else {
			
			printf("Your total is $10.");
			
		}
		
	}
		
	
	else{
		
		printf("Large\n");
		printf("Which type of crust you want?\n");
		printf("1.Regular crust: $0\n");
		printf("2.Thin crust: $1\n");
		printf("3.Stuffed crust: $2\n");
		scanf("%d", &crust);
		
		printf("How many pizzas you want? ");
		scanf("%d", &quantity);
		
		if(quantity > 1){
			
			printf("Check our multi-pizza deals.\n");
			printf("1.2 pizza costs $19.\n");
			printf("2.3 pizza costs $25.\n");
			printf("Which offer you want? ");
			scanf("%d", &multi_pizza);
		
			if(multi_pizza == 1){
				
				if(crust == 2){
				
					crust_total = large_2pizzas + 1;
				
				}
				
				else if(crust == 3){
			
					crust_total = large_2pizzas + 2;
					
				}
				
				printf("Your total will be $%d.", crust_total);
			}
			
			else{
				
				if(crust == 2){
				
					crust_total = large_3pizzas + 1;
				
				}
				
				else if(crust == 3){
			
					crust_total = large_3pizzas + 2;
					
				}
				
				printf("Your total will be $%d.", crust_total);
				
			}
		}
		
		else {
			
			printf("Your total is $12.");
			
		}
		
	}
	
	return 0;
}
