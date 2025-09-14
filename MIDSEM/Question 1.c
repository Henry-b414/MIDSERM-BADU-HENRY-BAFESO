#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
// Programe to store and display body temperature, heart rate and blood pressure
int main(int argc, char *argv[]) {
	float temp; // Variable to store body temperature in celsius
	int heart_rate, bp; // Variable to store heart rate (bpm) and blood pressure (mmHg)
	
	printf("Enter body temperature (C): "); 
	scanf("%f", &temp); // Prompt and read temperature
	printf("Enter heart rate (bpm): ");
	scanf("%d", &heart_rate); // Prompt and read heart rate   
	printf("Enter blood pressure (mmHg): ");
	scanf("%d", &bp); // Prompt and read blood pressure
	
	printf("\nBody Temperature: %.1f C\n", temp); // Display temperature with label
	printf("Heart Rate: %d bpm\n", heart_rate); // Display heart rate with label
	printf("Blood Pressure: %d mmHg\n", bp); // Display blood pressure with label
	
	return 0;
}
