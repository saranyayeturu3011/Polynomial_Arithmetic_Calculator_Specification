mini_:main.o add_poly.o input_poly.o sub_poly.o mul_poly.o print.o evaluation.o
	gcc main.o add_poly.o input_poly.o sub_poly.o mul_poly.o print.o evaluation.o -o mini_ -lm
main.o:main.c
	gcc -c main.c
add_poly.o:add_poly.c
	gcc -c add_poly.c
input_poly.o:input_poly.c 
	gcc -c input_poly.c 
sub_poy.o:sub_poly.c
	gcc -c sub_poly.c
mul_poly.o:mul_poly.c
	gcc -c mul_poly.c
print.o:print.c
	gcc -c print.c
evaluation.o:evaluation.c
	gcc -c evaluation.c
clean:
	rm -f *.o mini_
