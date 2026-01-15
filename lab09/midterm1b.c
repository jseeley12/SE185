#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()  {
	int age, weight;
	double height, fatP, bmi;
	int gender;
	
	printf("Please enter your age: ");
		scanf("%d", age);
	if(age < 20) {
	printf("The user input must be adult for reliable body fat calculation");
	}
	
	printf("\nEnter 0 for female or 1 for male: ");
	scanf("%d", gender);
	printf("\nPlease enter your weight in kg: ");
	scanf("%d", weight);
	printf("\nPlease enter your height in meters: ");
	scanf("%lf", height);
	
	bmi = weight / (pow(height, 2));
	fatP = (1.39 * bmi) + (0.16 * age) - (10.34 * gender) - 9;
	
	
	if(gender == 1 && age >= 20 && age <= 39 && fatP > .25) {
		printf("Your body fat %% is HIGH\n\n");
		printf("Your health may be at risk. Seek advice from a GP.");
	} 
	else if(gender == 1 && age >= 20 && age <= 39 && fatP >= .1901 && fatP <= .25) {
		printf("Your body fat %% is ABOVE AVERAGE\n\n");
		printf("Make an honest assesment of your diet and exercise levels.");
	}else{
		printf("Your body fat %% is NORMAL\n\n");
		printf("Maintain healthy diet and exercise regime.");
	}
	
	if(gender == 0 && age >= 20 && age <= 39 && fatP > .39) {
		printf("Your body fat %% is HIGH\n\n");
		printf("Your health may be at risk. Seek advice from a GP.");
	} 
	else if(gender == 0 && age >= 20 && age <= 39 && fatP >= .3301 && fatP <= .39) {
		printf("Your body fat %% is ABOVE AVERAGE\n\n");
		printf("Make an honest assesment of your diet and exercise levels.");
	}else{
		printf("Your body fat %% is NORMAL\n\n");
		printf("Maintain healthy diet and exercise regime.");
	}
		if(gender == 1 && age >= 40 && age <= 59 && fatP > .28) {
		printf("Your body fat %% is HIGH\n\n");
		printf("Your health may be at risk. Seek advice from a GP.");
	} 
	else if(gender == 1 && age >= 40 && age <= 59 && fatP >= .2201 && fatP <= .28) {
		printf("Your body fat %% is ABOVE AVERAGE\n\n");
		printf("Make an honest assesment of your diet and exercise levels.");
	}else{
		printf("Your body fat %% is NORMAL\n\n");
		printf("Maintain healthy diet and exercise regime.");
	}
	if(gender == 0 && age >= 40 && age <= 59 && fatP > .40) {
		printf("Your body fat %% is HIGH\n\n");
		printf("Your health may be at risk. Seek advice from a GP.");
	} 
	else if(gender == 0 && age >= 40 && age <= 59 && fatP >= .3501 && fatP <= .40) {
		printf("Your body fat %% is ABOVE AVERAGE\n\n");
		printf("Make an honest assesment of your diet and exercise levels.");
	}else{
		printf("Your body fat %% is NORMAL\n\n");
		printf("Maintain healthy diet and exercise regime.");
	}
	return 0;
}