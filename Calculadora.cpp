#include "Calculadora.h"
#include <iostream>

using namespace std;

float Calculadora::suma(float a, float b){
	return a + b;
}


float Calculadora::resta(float a, float b){
	return a - b;
}


float Calculadora::multiplicar(float a, float b){
	return a * b;
}


float Calculadora::dividir(float a, float b){
	if (b == 0){
		cout<<"error, no se puede dividir entre cero."<<endl;
		return 0;
	}
	return a / b;
}
