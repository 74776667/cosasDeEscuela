#include <stdio.h>

int main(){

	/*
	 *
	 *	Hecho por Jose Manuel Barrios Cruz
	 *

	 *
	 *
	 * */
	int number;
	printf("Escribe un numero \n");
	scanf("%d",&number);
	int oldNumber = number; /*Para resetear el numero despues de manipularlo*/
	/*Binario*/
	int i=0;
	int k=0;
	int h=0;
	int t[32]; /*Lista de numeros binarios*/
	int t_2[32];
	int t_3[32];
	/*BINARIO*/
	while(i <= number){
		t[i] = number%2;
		number = number/2;
		i++;
	}
	for (int j = i - 1; j >= 0; j--) {
 	   printf("%d", t[j]);
	}
	printf("\n");
	number = oldNumber;
	/*BASE 5*/
	while(k <= number){
		t_2[k] = number%5;
		number = number/5;
		k++;
	}
	for (int r = k - 1; r >= 0; r--) {
 	   printf("%d", t_2[r]);
	}
	number = oldNumber;
	/*BASE 8*/
	printf("\n");
	while(h <= number){
		t_3[h] = number%8;
		number = number/8;
		h++;
	}
	for (int g = h - 1; g >= 0; g--) {
 	   printf("%d", t_3[g]);
	}
	return 0;
}	
