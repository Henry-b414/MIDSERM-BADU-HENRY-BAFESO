#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

// Programe to classify body temperature into categories
int main(int argc, char *argv[]) {
	float temp; // Variable to store body temperature in celsius
	
	printf("Enter body temperature (C): ");
	scanf("%f", &temp); // Accept body temperature from user 
	
	if (temp < 35.0){
		printf("Category: Low (<35C)\n"); // Classify as Low if < 35 degree celsius
	} else if (temp >= 35.0 && temp <= 37.5){
		printf("Category: Normal (35-37.5C)\n"); // Classify as Normal if 35-37.5 degree celsius 
	} else {
		printf("Category: High (>37.5C)\n"); // Classify as High if > 37.5 degree celsius
	}
	return 0;
}
