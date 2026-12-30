#include "poly.h"

void Mul_Poly()
{
        free_poly(&head1);
        free_poly(&head2);
        free_poly(&head_r);
        //result
        poly *result;
        poly *temp1,*temp2;
        printf("enter polynomial 1:\n");
        head1=Asc_Poly(head1);
        printf("enter polynomial 2:\n");
        head2=Asc_Poly(head2);
        printf("POLYNOMIAL 1:\n");
	print(head1);
	printf("POLYNOMIAL 2:\n");
        print(head2);
        temp1=head1;
        temp2=head2;
        //Add the two polynomials and send them to result node;
        while((temp1!=NULL) && (temp2!=NULL))
        {
                result=malloc(sizeof(poly));
                if(temp1->exp > temp2->exp)
                {
                        //first polynomial exp is highest so insert that node
                        result->coeff=temp1->coeff;
                        result->exp=temp1->exp;
                        insert_end(result);
                        //increment the node of polynomial 1
                        temp1=temp1->next;
                }
                else if(temp1->exp < temp2->exp)
                {
                        //second polynomial exp is highest so insert that node
                        result->coeff=temp2->coeff;
                        result->exp=temp2->exp;
                        insert_end(result);
                        //increment the node of polynomial 2
                        temp2=temp2->next;
                }
                //else if(temp1->exp == temp2->exp)
                else
                {
                        int mul=temp1->coeff*temp2->coeff;
                        if(mul!=0)
                        {
                                result->coeff=mul;
                                result->exp=temp1->exp;
                                insert_end(result);
                        }
                        temp1=temp1->next;
                        temp2=temp2->next;
                }

        }
        // Append any remaining terms from polynomial 1
    while (temp1 != NULL) {
        poly *result = malloc(sizeof(poly));
        result->coeff = temp1->coeff;
        result->exp = temp1->exp;
        insert_end(result);
        temp1 = temp1->next;
    }

    // Append any remaining terms from polynomial 2
    while (temp2 != NULL) {
        poly *result = malloc(sizeof(poly));
        result->coeff = temp2->coeff;
        result->exp = temp2->exp;
        insert_end(result);
        temp2 = temp2->next;
    }
    printf("POLYNOMIAL MULTIPLICATION :\n");
        print(head_r);
}
