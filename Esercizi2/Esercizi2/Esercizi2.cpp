#include <iostream>
#include <vector>
using namespace std;

void Eserizio1()
{
	StatoSemaforo statoAttuale = GIALLO;
	switch (statoAttuale)
	{
	case ROSSO:
		cout << "STOP! Attendere." << endl;
		break;
	case GIALLO:
		cout << "Attenzione! Prepararsi." << endl;
		break;
	case VERDE:
		cout << "VIA! Si può procedere" << endl;
		break;
	default:
		cout << "Error 404" << endl;
		break;
	}
}
enum StatoSemaforo
{
	ROSSO,
	GIALLO,
	VERDE
};

void Esercizio2()
{
	int base = 12;
	int altezza = 5;
	int area = base * altezza;
	area *= 2;
	if (area > 100)
	{ cout << "L'area raddoppiata supera i 100." << endl;}
	else
	{ cout << "L'area raddoppiata è 100 o meno." << endl;}
}

void Esercizio3()
{
	for (int i = 1; i <= 20; i++)
	{
		if (i % 2 == 0)
		{ cout << i << "è un numero pari." << endl;}
	}
}

void Esercizio4()
{
	int contatore = 5;
	int risultato = 1;
	while (contatore > 0)
	{
		risultato *= contatore;
		contatore--;
	}
	cout << "Risultato finale: " << risultato << endl;
}

void Esercizio5()
{
	bool continua = true;
	do
	{
		char input;
		cout << "Si prega di inserire un carattere (S / N)" << endl;
		cin >> input;
		input = tolower(input);
		if (input == 'n')
		{ continua = false; }

		if (input != 'n' && input != 's')
		{cout << "Input scorretto, si prega di riprovare." << endl; }
		else
		{cout << "Grazie per l'input." << endl; }

	} while (continua);
}

void Esercizio6()
{
	int punti = 85;
	int presenze = 90;
	int requisitoMinimo = 60;

	if (punti > requisitoMinimo && presenze >= 80)
	{cout << "Promosso." << endl; }
	else
	{cout << "Non promosso." << endl; }
}

void Esercizio7()
{
	vector<string> colori = { "Rosso","Verde","Blu","Giallo"};
	for(string& colore : colori)
	{cout << "Il colore è " << colore << endl; }
}

void Esercizio8()
{
	vector<int> prezzi = { 10,25,5,40 };
	for (auto& p : prezzi)
	{ p = int(p * 1.1f); }

	for(int& p : prezzi)
	{cout << "Nuovo prezzo: " << p << endl; }
}

void Esercizio9()
{
	int permessi = 6;
	int MASCHERA_SCRITTURA = 2;

	if (permessi & MASCHERA_SCRITTURA)
	{cout << "True " << endl; }
	else
	{cout << "False " << endl; }
}

void Esercizio10()
{
	int valoreIniziale = 13;
	int valoreMoltiplicato = valoreIniziale << 3;
	int valoreDiviso = valoreDiviso >> 2;

	cout << "Valore iniziale: " << valoreIniziale << endl; 
	cout << "Valore moltiplicato: " << valoreMoltiplicato << endl;
	cout << "Valore diviso: " << valoreDiviso << endl;
}