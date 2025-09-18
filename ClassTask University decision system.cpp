#include <stdio.h>

int main(){
	printf("We offer following courses: \n");
	printf("1. Engineering\n");
	printf("2. Medicine\n");
	printf("3. Business\n");
	printf("Enter the option(1-3): ");
	int option;
	scanf("%d", &option);
	switch(option) {
		case 1:
			printf("We offer: \n");
			printf("1. BEE\n");
			printf("2. BME\n");
			printf("Enter the option(1-2): ");
			scanf("%d", &option);
			switch(option){
				case 1:
					printf("Your courses are Chemistry, Electricity.\n");
					break;
				case 2:
					printf("Your courses are Physics, Maths.\n");
					break;
				default:
					printf("Invalid option\n");
					break;
			}
			break;
		case 2:
			printf("We offer: \n");
			printf("1. MBBS\n");
			printf("2. Bachelor's in Pharmacy'\n");
			printf("Enter the option(1-2): ");
			scanf("%d", &option);
			switch(option){
				case 1:
					printf("Your courses are Anatomy, Neurology.\n");
					break;
				case 2:
					printf("Your courses are Medicine, Chemistry.\n");
					break;
				default:
					printf("Invalid option\n");
					break;
			}
			break;	
		case 3:
			printf("We offer: \n");
			printf("1. BBA\n");
			printf("2. ACCA\n");
			printf("Enter the option(1-2): ");
			scanf("%d", &option);
			switch(option){
				case 1:
					printf("Your courses are Accounting, Business.\n");
					break;
				case 2:
					printf("Your courses are Statistics, Audit.\n");
					break;
				default:
					printf("Invalid option\n");
					break;
			}
			break;
		default:
			printf("Invalid option");
			break;		
	}
}
