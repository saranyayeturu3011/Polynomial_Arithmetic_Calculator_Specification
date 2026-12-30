#include "poly.h"

void menu()
{
        printf("\n");
        printf("*******MENU*********\n");
        printf("1.Addition\n");
        printf("2.Subraction\n");
        printf("3.Multiplication\n");
	printf("4.Evaluation\n");
	printf("5.Polynomial Evaluation\n");
	printf("6.EXIT\n");
}

int main()
{
        int option;

        poly *node;
        node=malloc(sizeof(poly));
        while(1)
        {
                menu();
                //take input from user to operate.
                printf("Enter the option \n");
                scanf("%d",&option);

                switch (option)
                {
                        case 1://addition of two polynomials
                               //Asc_Poly();
                               Add_Poly();
                               //print();
                                break;
                        case 2://subracton of two polynomials
                                Sub_Poly();
                                break;
                        case 3://Multiplication of two polynomials
                               Mul_Poly();
				break;
			case 4 ://Evaluation
				Evaluation();	
				break;
                        case 5 ://Polynomial Evaluation
                                polynomial_evaluation();
				break;
			case 6://exit
				printf("EXIT\n");
				return 0;
			default ://Invalid
                                printf("Invalid Option \n");
                                printf("Try Again\n");
                                break;
                }
        }
}

