#include "poly.h"
poly *head_E=NULL,*head_p1=NULL,*head_p2=NULL,*head_rp=NULL;
int Evaluation(void)
{

        head_E=Asc_Poly(head_E);
        print(head_E);
        printf("enter the x value :\n");
        int x;
        scanf("%d",&x);
	printf("Polynomial Evaluation\n");
        print_X(head_E,x);
        int result=evaluation(head_E,x);
        printf("result is %d\n",result);
}
void poly_menu(void)
{
        printf("\n");
        printf("*******EVALUATION MENU*********\n");
        printf("1.Addition\n");
        printf("2.Subraction\n");
        printf("3.Multiplication\n");
        printf("4.EXIT\n");

}
void polynomial_evaluation(void)
{
	int result,x,choice;
        char ch;
	while(1)
	{
		free_poly(&head_p1);
		free_poly(&head_p2);
		free_poly(&head_rp);
		poly_menu();
                printf("Enter operation for polynomial evaluation\n");
                scanf("%d",&choice);
		if(choice==4)
		{
			printf("EXIT\n");
			break;
		}
		printf("enter polynomial 1:\n");
		head_p1=Asc_Poly(head_p1);
		printf("enter polynomial 2:\n");
		head_p2=Asc_Poly(head_p2);
		printf("enter the x value\n");
		scanf("%d",&x);
		result=0,ch='\0';
		switch (choice)
		{
			case 1:
			{
			   ch='+';
			   result=evaluation(head_p1,x)+evaluation(head_p2,x);
			   printf("Polynomials for addition evaluation :\n");
			   print_1(head_p1,x,ch);
			   print_2(head_p2,x);
			   printf("The result for Polynomial Evaluation with x as %d is %d\n",x,result);
			   break;
			}
			case 2:
                        {
			   ch='-';
                           result=evaluation(head_p1,x)-evaluation(head_p2,x);
			   printf("Polynomials for subraction evaluation :\n");
                           print_1(head_p1,x,ch);
                           print_2(head_p2,x);
                           printf("The result for Polynomial Evaluation with x as %d is %d\n",x,result);
                           break;
                        }
			case 3:
                        {
			   ch='*';
                           result=evaluation(head_p1,x)*evaluation(head_p2,x);
                           printf("Polynomials for multiplication evaluation :\n");
			   print_1(head_p1,x,ch);
                           print_2(head_p2,x);
                           printf("The result for Polynomial Evaluation with x as %d is %d\n",x,result);
                           break;
                        }
			default:
			{
				printf("Invalid option\n");
				return ;
			}
		}
	}
}
/*
void print_1(poly *head,int x,char ch)
{
        poly *temp;
        if (head==NULL)
        {
                printf("list is empty\n");
        }
        else
        {
                for (temp=head;temp;temp=temp->next)
                {       
			if(temp->exp==0)
				printf("%d",temp->coeff);
			else if(temp->coeff==1)
                                printf("(%d)^%d",x,temp->exp);
                        else if(temp->coeff==-1)
                                printf("-(%d)^%d", x, temp->exp);
                        else
				printf("%d(%d)^%d",temp->coeff,x,temp->exp);
                        if (temp->next!=NULL&&(temp->next->coeff>0))
                                printf("+");
                }
                printf(" %c ",ch);
        }
}
void print_2(poly *head,int x)
{
        poly *temp;
        if (head==NULL)
        {
                printf("list is empty\n");
        }
        else
        {
                for (temp=head;temp;temp=temp->next)
                {       
			if(temp->exp==0)
                                printf("%d",temp->coeff);
                        else if(temp->coeff==1)
                                printf("(%d)^%d",x,temp->exp);
                        else if(temp->coeff==-1)
                                printf("-(%d)^%d", x, temp->exp);
                        else
                                printf("%d(%d)^%d",temp->coeff,x,temp->exp);
                        if (temp->next!=NULL&&(temp->next->coeff>0))
                                printf("+");
                }
                printf("\n");
        }
}*/
int evaluation(poly *head,int x)
{
        poly *temp;
        int result=0;
        if (head==NULL)
        {
                printf("list is empty\n");
        }
        else
        {
                for (temp=head;temp;temp=temp->next)
                {
                        result+=temp->coeff*(pow(x,temp->exp));
                }

        }
        return result;
}
