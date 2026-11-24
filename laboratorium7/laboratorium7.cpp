// laboratorium7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int x = 10;
int y = 20;
int main(){
	//zad.2.1
	/*const int size = 3;
	int tab[3] = { 1,2,3 };
	int *ptr = &tab[0];
	cout << "Wartosc " << *ptr << " znajduje sie pod adresem " << &tab[0] << endl;
	ptr++;
		cout << "Wartosc " << *ptr << " znajduje sie pod adresem " << &tab[1] << endl;
		ptr++;
		cout << "Wartosc " << *ptr << " znajduje sie pod adresem " << &tab[2] << endl;
		*/
	
	//zad.2.2
	/*const int size = 3;
	int tab[3] = { 1,2,3 };
	int* p = &tab[0];
	for (int i = 0; i < 3; i++) {
		cout << " Wartosc " << *p << " znajduje sie pod adresem " << &tab[i] << endl;
		p++;
	}*/

	//zad.2.3 - zmienne globalne
	/*cout << "Watosc x przed zmiana to " << x << " a wartosc y przed zmiana to " << y << endl;
	swap(x, y);
	cout << "Wartosc x po zmianie to " << x << " a wartosc y po zmianie to " << y << endl;
	*/

	//zad.2.3 - wskaŸniki
	/*int* ptrx = &x;
	int *ptry = &y;
	int zmiana = *ptrx;
	*ptrx = *ptry;
	*ptry = zmiana;
	cout << "wartosc x po zmianie to " << *ptrx << " a wartosc y po zmianie to " << *ptry << endl;
	*/

//zad.1
	/*int a;
	int *wsk = &a;
	cout << "Podaj liczbe calkowita:" << endl;
	cin >> a;
	cout << "Liczba a to: " << *wsk << endl;
	cout << "Adres liczby a to: " << &a << endl;
	*/

	//zad.2
	/*int jakas_tablica[10];
	cout << "Tablica: ";
	for (int i = 0; i < 10; i++) {
		jakas_tablica[i] = i * 2;
		 cout<< jakas_tablica[i] << "  ";
	}
	cout << endl;
	int* wsk = &jakas_tablica[7];
	*wsk = 77;
	cout << "Tablica po zmianie: ";
	for (int i = 0; i < 10; i++) {
		cout << jakas_tablica[i] << "  ";
	}*/

	//zad.2.1
	int tab[10] = {};
	int* wsk = &tab[0];
	for (int i = 0; i < 10; i++) {

	}

	

 
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
