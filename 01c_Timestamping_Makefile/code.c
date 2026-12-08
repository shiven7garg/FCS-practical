Make first file named main.c and write the following:
#include<stdio.h>
#include “calc.h”
void main()

{
printf(“Welcome to main\n”);
printf(“sum is %d”,a);
printf(“sub is %d”,b);
printf(“mul is %d”,b);
}
#include<stdio.h>
#include “calc.h”
int add(int a,int b)
{
return a+b;
}
#include<stdio.h>
#include “calc.h”

int sub(int a,int b)
{
return a-b;
}
#include<stdio.h>
#include “calc.h”
int mul(int a,int b)
{
return a*b;
}
int add(int ,int);
int sub(int,int);
int mul(int,int);

test.exe: main.o add.o sub.o mul.o
gcc – o test.exe main.o add.o sub.o mul.o
main.o: main.c calc.h
gcc – c main.c
add.o: add.c calc.h
gcc -c add.c
sub.o: sub.c calc.h
gcc -c sub.c
mul.o: mul.c calc.h
gcc -c mul.c

    rm*. O *.exe
