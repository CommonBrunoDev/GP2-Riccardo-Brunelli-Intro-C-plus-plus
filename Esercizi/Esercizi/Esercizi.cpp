#include <iostream>
#include <vector>
using namespace std;

void Esercizio1()
{
	int numero = 42;
	int* p_numero;
	p_numero = &numero;
	cout << "Numero: " << numero << ", Puntatore Numero: " << &p_numero << std::endl;
}

void Esercizio2()
{
	double prezzo = 99.90;
	double* p_prezzo = &prezzo;
	*p_prezzo = 149.90;
	cout << "Prezzo cambiato: " << prezzo << std::endl;
}

void Esercizio3()
{
	int valore = 5;
	cout << "Valore Normale: " << valore << std::endl;
	raddoppia(&valore);
	cout << "Valore Raddoppiato: " << valore << std::endl;
}
void raddoppia(int* var) {
	*var *= 2;
}

void Esercizio4()
{
	int a = 10;
	int b = 20;
	cout << "A : " << a << ", B : " << b << std::endl;
	scambia(&a, &b);
	cout << "A : " << a << ", B : " << b << std::endl;
}
void scambia(int* v1, int* v2) {
	int temp = *v1;
	*v1 = *v2;
	*v2 = temp;
}

void Esercizio5()
{
	char parola[10] = "Puntatore";
	char* p_parola = &parola[0];
	*p_parola = 'C';

	for (int i = 0; i < 10; i++) {
		cout << parola[i];
	}
	cout << endl;
}

void Esercizio6()
{
	int numeri[] = { 1, 3, 5, 7, 9 };
	int* p_array = numeri;
	cout << "Terzo elemento: " << *(p_array + 2) << endl;
}

void Esercizio7()
{
	int voti[] = { 22, 25, 30, 28 };
	int* p = voti;
	for (int i = 0; i < sizeof(voti); i++)
	{ cout << *(p + i) << endl; }
}

void Esercizio8()
{
	int* p_dinamico = new int;
	*p_dinamico = 10;
	cout << "Intero: " << *p_dinamico << endl;
	delete p_dinamico;
}

void Esercizio9()
{
	Punto* p_punto = new Punto;
	p_punto->x = 10;
	p_punto->y = 5;
	cout << "X = " << p_punto->x << ", Y = " << p_punto->y << endl;
	delete p_punto;
}
struct Punto {
	int x;
	int y;
};

void Esercizio10()
{
	int a = 100;
	int* p1 = &a;
	int** p2 = &p1;

	cout << "a tramite p2: " << **p2 << endl;
	cout << "a tramite p1: " << *p1 << endl;
	cout << "p1 tramite p2: " << *p2 << endl;
}

//https://docs.google.com/document/d/1nrzJYiT2UZSUR9BmPpA5v0bQdGUU2zU808w2GzTnVpI/edit?tab=t.td9a91acmzuw