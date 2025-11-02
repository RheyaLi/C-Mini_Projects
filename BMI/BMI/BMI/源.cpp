#include <stdio.h>
float CusWeight, CusHeight, BMI;
int main() {
	printf("Please enter your weight(kg): ");
	scanf_s("%f", &CusWeight);
	printf("Please enter your height(cm): ");
	scanf_s("%f", &CusHeight);

	CusHeight = CusHeight / 100.0f;
	BMI = CusWeight / (CusHeight * CusHeight);
	if (0 < BMI && BMI <= 18.5)
		printf("Your BMI is %.1f \nYour weight is too low! Try to eat more.", BMI);
	else if (18.5 < BMI && BMI <= 24.9)
		printf("Your BMI is %.1f \nYou are at healthy weight,so maintain your weight!", BMI);
	else if (24.9 < BMI && BMI <= 29.9)
		printf("Your BMI is %.1f \nYou are overweight! Try to do more excercise.", BMI);
	else if (BMI > 29.9)
		printf("Your BMI is %.1f \nYou are obese! You should lose weight.", BMI);
	else
		printf("Your input is invalid.\nPlease input a positive number.");
	return 0;
}

