#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

// Programe to calculate total and avearge of 4 systolic BP readings
int main(int argc, char *argv[]) {
	int bp1, bp2, bp3, bp4, total, average; // Variable for 4 BP readings, total and average
	
	printf("Enter systolic BP 1 (mmHg): ");
	scanf("%d", &bp1); // Prompt and read first BP reading
	
	printf("Enter systolic BP 2 (mmHg): ");
	scanf("%d", &bp2); // prompt and read second BP reading
	
	printf("Enter systolic BP 3 (mmHg): ");
	scanf("%d", &bp3); // Prompt and read third BP reading
	
	printf("Enter systolic BP 4 (mmHg): ");
	scanf("%d", &bp4); // Prompt and read fourth BP reading
	
	total = bp1 + bp2 + bp3 + bp4; // Calculate the total of BP reading
	average = total/4; // Calculate avearge of BP reading 
	
	printf("Total: %d mmHg\n", total); // Display total with label
	printf("Average: %d mmHg\n", average); // Display average with label
	
	return 0;
}
