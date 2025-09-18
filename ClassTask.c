#include <stdio.h>
int main(){
	int department;
	
	int EngineerSpecial;
	int MedicalSpecial;
	printf("Choose Your Department: \n");
	printf("1: Engineering\n");
	printf("2: Medical\n");
	scanf("%d",&department);
	
	switch(department){
		case 1:
			printf("You choosed engineering\n");
			printf("Choose Your Specialisation: \n");
			printf("1: Computer Science\n");
			printf("2: Mechanical Engineering\n");
			scanf(" %d",&EngineerSpecial);
			
			switch(EngineerSpecial)
			{
				case 1:
					printf("You choose Computer Science\n");
					printf("Subject : OOP\n");
				break;
				
				case 2:
					printf("You choose Mechanical Engineering\n");
					printf("Subject : Subject Analysis Machine\n");
				break;
			}
		break;
		case 2:
			
			printf("You choosed Medical\n");
			printf("Choose Your Specialisation: \n");
			printf("1: MBBS\n");
			printf("2: BDS\n");
			scanf(" %d",&MedicalSpecial);
				
				switch(MedicalSpecial)
				{
					case 1:
						printf("You choose MBBS\n");
						printf("Subject : Anatomy\n");
					break;
					
					case 2:
						printf("You choose BDS\n");
						printf("Subject : Dentistry\n");
					break;
				}
		break;
	break;
	
	}
	
	return 0;
}
