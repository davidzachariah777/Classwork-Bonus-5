#include <stdio.h>

//Global Variables
int customers;
int count = 0;
int units;
float rate;
float bill;
float sum;
float averageBill;
float highestBill;
float lowestBill;

//Main Method
int main () {

	//Collects customer count
	printf("Enter number of customers: \n");
	scanf("%d", &customers);

	for (int i = 0; i < customers; i++)
	{
		count +=1;

		//Collects unit count
		printf("Enter units consumed by customer %d\n", count);
         	scanf("%d", &units);
			
		//Calculates rate
		if (units > 600)
		{
			rate = 1.50;
		}
		else if (units > 300)
		{
			rate = 1.20;
		}
		else if (units > 100)
		{
			rate = 0.75;
		}
		else 
		{
			rate = 0.50;
		}

		//Calculates bill amount 
		bill = (units*rate)+20;

		//Determines 10% surcharge
		if (bill > 500)
		{
			bill += bill*0.10;
		}

		printf("Total bill for customer %d: %.2f\n", count,bill);



		//Calculating average, highest, and lowest bills
		if (i = 0) //If this is the first customer, automatically make them averageBill
		{
			averageBill = bill;
			sum += bill;
		}
		else 
		{
			averageBill = (sum+bill)/(count);
		}
		
		if (i = 0) //If this is the first customer, automatically make them highetBill
		{
			highestBill = bill;
		}
		else
		{
			if (bill > highestBill)
			{
				highestBill = bill;
			}
		}

		if (i = 0) //If this is the first customer, automatically make them lowestBill
		{
			lowestBill = bill;
		}
		else
		{
			if (bill < lowestBill)
			{
				lowestBill = bill;
			}
		}

		//Prints average, highest, and lowest bills
		printf("--- Billing Summary ---\n");
		printf("Average Bill: $%.2f\n", averageBill);
		printf("Highest Bill: $%.2f\n", highestBill);
		printf("Lowest Bill: $%.2f\n", lowestBill);
		
	}
	return 0;
}
