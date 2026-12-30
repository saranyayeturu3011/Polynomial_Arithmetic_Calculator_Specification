#include"poly.h"
void print(poly *head)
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
                                printf("x^%d", temp->exp);
                        else if(temp->coeff==-1)
                                printf("-x^%d", temp->exp);
                        else
                                printf("%dx^%d",temp->coeff,temp->exp);
                        if (temp->next!=NULL&&(temp->next->coeff>0))
                                printf("+");
                }
                printf("\n");
        }
}
void print_X(poly *head,int x)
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
}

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
}
