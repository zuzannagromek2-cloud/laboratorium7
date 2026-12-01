// laboratorium7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int x = 10;
int y = 20;
float srednia(float* tab, int n) {
	float suma = 0;
	for (int i = 0; i < n; i++) {
		suma += tab[i];
	}
	return suma / n;
}
int main() {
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
			/*int tab[10] = {};
			int* wsk = &tab[0];
			for (int i = 0; i < 10; i++) {
				*wsk = 9;
				*wsk++;
			} cout << "Elementy tablicy: ";
			for (int i = 0; i < 10; i++) {
				cout << tab[i] << "  ";
			}*/

			//zad.3
			/*int n;
			cout << "Podaj rozmiar tablicy:" << endl;
			cin >> n;
			float* tab = new float[n];
			for (int i = 0; i < n; i++) {
				tab[i] = i;
			} cout << "Elementy tablicy: ";
			float *wsk = &tab[n-1];
			while (1) {
					cout << *wsk << "  ";
					if (*wsk == 0) {
						break;
					}
					wsk--;
				}
				delete[] tab; */

				//zad.4
	/*int n;
	cout << "Podaj rozmiar tablicy:" << endl;
	cin >> n;
	if (n <= 0) {
		cout << "Nieprawidlowy rozmiar tablicy" << endl;
	}
	float* tab = new float[n];
	srand(time(0));
	for (int i = 0; i < n; i++) {
		tab[i] = rand() % 100;
	}
	cout << "Elementy tablicy: ";
	for (int i = 0; i < n; i++)
	{
		cout << tab[i] << "  ";
	} cout << endl;
	float wynik = srednia(tab, n);
	cout << "Srednia wynosi: " << wynik << endl;

	delete[] tab;
}*/

//zad.5
	int a;
	int b;
	cout << "Podaj rozmiary dwoch tablic:" << endl;
	cin >> a >> b;
	if (a <= 0 || b <= 0) {
		cout << "Nieprawidlowy rozmiar tablicy" << endl;
		return 0;
	}
	int* tab1 = new int[a];
	int* tab2 = new int[b];
	if (a != b) {
		cout << "Tablice musza miec taki sam rozmiar" << endl;
		delete[] tab1;
		delete[] tab2;
		return 0;
	}
	cout << "Podaj elementy pierwszej tablicy: " << endl;
	for (int i = 0; i < a; i++) {
		cin >> tab1[i];
	} cout << "Podaj elementy drugiej tablicy: " << endl;
	for (int i = 0; i < b; i++) {
		cin >> tab2[i];
	}
	cout << "Elementy pierwszej tablicy: ";
	for (int i = 0; i < a; i++) {
		cout << tab1[i] << "  ";
	} cout << endl;
	cout << "Elementy drugiej tablicy: ";
	for (int i = 0; i < b; i++) {
		cout << tab2[i] << "  ";
	} cout << endl;
	cout << "Suma elementow o tych samych indeksach: ";
	for (int i = 0; i < a; i++) {
			if (a == b) {
				cout << tab1[i] + tab2[i] << "  ";
			}
			
		} cout << endl;
	cout << "Wynik mnozenia elementow o tych samych indeksach: ";
	for (int i = 0; i < a; i++) {
		if (a == b) {
			cout << tab1[i] * tab2[i] << "  ";
		}
	} cout << endl;
	int min = tab1[0];
	int max = tab1[0];
	int min2 = tab2[0];
	int max2 = tab2[0];
	cout << "Roznica miedzy najwiekszym a najmniejszym elementem pierwszej tablicy: ";
	for (int i = 0; i < a; i++) {
		if (tab1[i] < min) {
			min = tab1[i];
		}
		if (tab1[i] > max) {
			max = tab1[i];
		}
		
	} cout << max - min << endl;
	cout << "Roznica miedzy najwiekszym a najmniejszym elementem drugiej tablicy to: ";
	for (int i = 0; i < b; i++) {
		if (tab2[i] < min2) {
			min2 = tab2[i];
		}
		if (tab2[i] > max2) {
			max2 = tab2[i];
		}
		
	}
	cout << max2 - min2 << endl; 
	delete[] tab1;
	delete[] tab2;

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
