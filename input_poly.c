#include "poly.h"

poly *head1=NULL,*head2=NULL,*head_r=NULL;

poly* Asc_Poly(poly* head)
{
        int exp;
        poly*temp;
        char ch;
        int duplicate;
        int exit_flag=0;
        printf("Enter E for termination after entering exponent : \n");
        printf("If you don't want to terminate then enter 2 times after exponent\n");
        while(1)
        {
                poly *node;
                node = malloc(sizeof(poly));
                printf("enter the coefficient value : ");
                scanf("%d",&node->coeff);
                printf("enter the exponent value : ");
                scanf("%d",&node->exp);
                while ((ch = getchar()) != '\n' && ch != EOF);
                ch=getchar();
                node->next=NULL;
                //exp=node->exp;
                temp=head;
                duplicate=0;
                if(ch=='E' || ch=='e')
                {
                        exit_flag=1;
                }
                if (node->coeff==0)
                {
                        printf("coefficient is 0\n");
                        free(node);
                        node=NULL;
                        if (exit_flag==1)
				break;
			continue;
                }
                //node->exp;
                while(temp!=NULL)
                {
                        if(temp->exp==node->exp)
                        {
                                duplicate=1;
                                break;
                        }
                        temp=temp->next;
                }
                if(duplicate)
                {
			temp->coeff+=node->coeff;
                        //printf("duplicate exponent \n");
                        free(node);
                        node=NULL;
			// Optional: remove the node if the coefficients cancel out to 0
                        if (temp->coeff == 0)
                        {
                                if (temp == head)
                                {
                                        head = head->next;
                                }
                                else
                                {
                                        poly *prev = head;
                                        while (prev->next != temp)
                                                prev = prev->next;
                                        prev->next = temp->next;
                                }
                                free(temp);
                        }
                }
                else
                {
                        if (head==NULL ||(node->exp>head->exp))
                        {
                                node->next=head;
                                head=node;
                        }
                        else
                        {
                                temp=head;
                                while(temp->next !=NULL && temp->next->exp > node->exp)
                                {
                                        temp=temp->next;
                                }
                                node->next=temp->next;
                                temp->next=node;
                        }
                }
                if(exit_flag==1)
                        break;
        }
        return head;
}

void insert_end(poly* node)
{
        poly* temp;
        
        if (head_r==NULL ||(node->exp>head_r->exp))
        {
                node->next=head_r;
                head_r=node;
        }
        else
        {
                temp=head_r;
                while(temp->next !=NULL && temp->next->exp > node->exp)
                        temp=temp->next;

                node->next=temp->next;
                temp->next=node;
        }
}
void free_poly(poly **head) {
    poly *temp;
    while (*head != NULL) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

