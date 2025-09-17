#include<stdio.h>

int main(){
	
	// Question 10
	
	int size, quantity, multi_pizza_cost, multi_pizza;
	int crust, time, delivery;
	float total_cost = 0;
	int cost_2pizzas = 15;
	int cost_3pizzas = 21;
	int medium_2pizzas = 17;
	int medium_3pizzas = 23;
	int large_2pizzas = 19;
	int large_3pizzas = 25;
	char cheese, ID;
	
	printf("Choose pizza size:\n");
	printf("1.Small\n2.Medium\n3.Large\n");
	scanf("%d", &size);
	
	printf("What is the current time(0-23): \n");
	scanf("%d", &time);
	
	printf("Do you have a student ID?(Y/N) \n");
	scanf(" %c", &ID);
	
	printf("You want delivery or pickup?\n");
	printf("1.Pickup\n");
	printf("2.Delivery\n");
	scanf("%d", &delivery);
		
	if(size == 1){
		
		printf("You selected Small size.\n");
		
		printf("Which type of crust you want?\n");
		printf("1.Regular crust: $0\n");
		printf("2.Thin crust: $1\n");
		printf("3.Stuffed crust: $2\n");
		scanf("%d", &crust);
		
		printf("Do you want extra cheese?(Y/N) \n");
		scanf(" %c", &cheese);
		
		printf("How many pizzas you want? ");
		scanf("%d", &quantity);
		
		if(quantity > 1){
			
			printf("Check our multi-pizza deals.\n");
			printf("1.2 pizza costs $15.\n");
			printf("2.3 pizza costs $21.\n");
			printf("Which offer you want? ");
			scanf("%d", &multi_pizza);
		
			if(multi_pizza == 1){
				
				total_cost = cost_2pizzas;
				
			}
			
			else if (multi_pizza == 2){
				
				total_cost = cost_3pizzas;
				
			}
			
			if(crust == 2){
				
				total_cost += 1;
				
			}
			
			else if(crust == 3){
				
				total_cost += 2;
				
			}
			
			if(cheese == 'Y'){
				
				total_cost += 1.50;
			}
			
			if(time >= 11 && time <= 14){
		
				total_cost = 0.9 * total_cost;
		
			}
			
			if(ID == 'Y'){
				
				total_cost = total_cost - 2;
				
			}
			
			if(multi_pizza == 2 && crust == 3){
				
				printf("You get free galic bread.\n");
				
			}
			
			if(delivery == 2){
				
				total_cost += 3;
				
			}
			
			printf("Your total will be $%.2f", total_cost);
			
		}
		
		else {
			
			total_cost = 8;
			
			if (crust == 2) {
				
                total_cost += 1;
                
            } 
			
			else if (crust == 3) {
				
                total_cost += 2;
                	
			}
			
			if(cheese == 'Y'){
				
				total_cost += 1.50;
			
			}
			
			if(time >= 11 && time <= 14){
		
				total_cost = 0.9 * total_cost;
		
			}
			
			if(ID == 'Y'){
				
				total_cost = total_cost - 2;
				
			}
			
			if(delivery == 2){
				
				total_cost += 3;
				
			}
			
			printf("Your total is $%.2f", total_cost);
			
		}
		
	}
	else if(size == 2){
		
		printf("You selected Medium size.\n");
		printf("Which type of crust you want?\n");
		printf("1.Regular crust: $0\n");
		printf("2.Thin crust: $1\n");
		printf("3.Stuffed crust: $2\n");
		scanf("%d", &crust);
		
		printf("Do you want extra cheese?(Y/N) \n");
		scanf(" %c", &cheese);
		
		printf("How many pizzas you want? ");
		scanf("%d", &quantity);
		
		if(quantity > 1){
			
			printf("Check our multi-pizza deals.\n");
			printf("1.2 pizza costs $17.\n");
			printf("2.3 pizza costs $23.\n");
			printf("Which offer you want? ");
			scanf("%d", &multi_pizza);
		
			if(multi_pizza == 1){
				
				total_cost = medium_2pizzas;
				
			}
			
			else if (multi_pizza == 2){
				
				total_cost = medium_3pizzas;
				
			}
			
			if(crust == 2){
				
				total_cost += 1;
				
			}
			
			else if(crust == 3){
				
				total_cost += 2;
				
			}
			
			if(cheese == 'Y'){
				
				total_cost += 1.50;
			}
			
			if(time >= 11 && time <= 14){
		
				total_cost = 0.9 * total_cost;
		
			}
			
			if(ID == 'Y'){
				
				total_cost = total_cost - 2;
				
			}
			
			if(multi_pizza == 2 && crust == 3){
				
				printf("You get free galic bread.\n");
				
			}
			
			if(delivery == 2){
				
				total_cost += 3;
				
			}
			
			printf("Your total will be $%.2f", total_cost);
			
		}
		
		
		else {
			
			total_cost = 10;
			
			if (crust == 2) {
				
                total_cost += 1;
                
            } 
			
			else if (crust == 3) {
				
                total_cost += 2;
                	
			}
			
			if(cheese == 'Y'){
				
				total_cost += 1.50;
			
			}
			
			if(time >= 11 && time <= 14){
		
				total_cost = 0.9 * total_cost;
		
			}
			
			if(ID == 'Y'){
				
				total_cost = total_cost - 2;
				
			}
			
			if(delivery == 2){
				
				total_cost += 3;
				
			}
			
			printf("Your total is $%.2f", total_cost);
			
		}
		
		
	}
	
	else{
		
		printf("You selected Large size.\n");
		printf("Which type of crust you want?\n");
		printf("1.Regular crust: $0\n");
		printf("2.Thin crust: $1\n");
		printf("3.Stuffed crust: $2\n");
		scanf("%d", &crust);
		
		printf("Do you want extra cheese?(Y/N) \n");
		scanf(" %c", &cheese);
		
		printf("How many pizzas you want? ");
		scanf("%d", &quantity);
		
		if(quantity > 1){
			
			printf("Check our multi-pizza deals.\n");
			printf("1.2 pizza costs $19.\n");
			printf("2.3 pizza costs $25.\n");
			printf("Which offer you want? ");
			scanf("%d", &multi_pizza);
		
			if(multi_pizza == 1){
				
				total_cost = large_2pizzas;
				
			}
			
			else if (multi_pizza == 2){
				
				total_cost = large_3pizzas;
				
			}
			
			if(crust == 2){
				
				total_cost += 1;
				
			}
			
			else if(crust == 3){
				
				total_cost += 2;
				
			}
			
			if(cheese == 'Y'){
				
				total_cost += 1.50;
			}
			
			if(time >= 11 && time <= 14){
		
				total_cost = 0.9 * total_cost;
		
			}
			
			if(ID == 'Y'){
				
				total_cost = total_cost - 2;
				
			}
			
			if(multi_pizza == 2 && crust == 3){
				
				printf("You get free galic bread.\n");
				
			}
			
			if(delivery == 2){
				
				total_cost += 3;
				
			}
			
			printf("Your total will be $%.2f", total_cost);
			
		}
		
		
		else {
			
			total_cost = 12;
			
			if (crust == 2) {
				
                total_cost += 1;
                
            } 
			
			else if (crust == 3) {
				
                total_cost += 2;
                	
			}
			
			if(cheese == 'Y'){
				
				total_cost += 1.50;
			
			}
			
			if(time >= 11 && time <= 14){
		
				total_cost = 0.9 * total_cost;
		
			}
			
			if(ID == 'Y'){
				
				total_cost = total_cost - 2;
				
			}
			
			if(delivery == 2){
				
				total_cost += 3;
				
			}
			
			printf("Your total is $%.2f", total_cost);
			
		}
		
	}	
	return 0; 
	
}

