#include <iostream>
#include "Calculadora.h"

using namespace std;

int main() {
	Calculadora cal;
	cout<<"Suma:"<<cal.suma(10, 5)<<endl;
	cout<<"resta:"<<cal.resta(10, 5)<<endl;
	cout<<"multiplicacion:"<<cal.multiplicar(10, 5)<<endl;
	cout<<"division:"<<cal.dividir(10, 5)<<endl;
	return 0;
}