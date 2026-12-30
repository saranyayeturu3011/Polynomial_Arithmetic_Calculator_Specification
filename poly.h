#ifndef POLY_H
#define POLY_H

#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<math.h>

typedef struct polynomial
{
        int coeff;
        int exp;
        struct polynomial *next;
}poly;

extern poly *head1,*head2,*head_r;

void menu();
void print(poly *head);
void poly_menu(void);
void print_X(poly *head,int );
void print_sub(poly *head);
int Evaluation(void);
void print_1(poly *head,int,char);
void print_2(poly *head,int);
void polynomial_evaluation(void);
int evaluation(poly* head,int);
poly* Asc_Poly(poly*);
void insert_end(poly* node);
void free_poly(poly **head);
void Add_Poly();
void Sub_Poly();
void Mul_Poly();

#endif

