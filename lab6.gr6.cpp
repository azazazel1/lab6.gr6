

#include <iostream>
#include <cmath>
#include <string>
#include <limits>
using namespace std;

void funkcja1();
void funkcja2();
void funkcja3();
void funkcja4();
void funkcja5();
void funkcja6();
void funkcja7();
int main()
{
	funkcja1();
	funkcja2();
	funkcja3();
	funkcja4();
	funkcja5();
	funkcja6();
	funkcja7();
	return 0;
}

void funkcja1() {
	int a = 7;
	int b = 2;

	cout << a / b << endl;
	cout << static_cast<double>(a) / b << endl;
	cout << static_cast<double>(a / b) << endl;
}
void funkcja2() {
	//double a = 3.99;
	double a = -3.99;

	int konwersja = (int)a;
	cout << konwersja << endl;
	cout << static_cast<int>(a)<<endl;
 }
// program wyswietli 3, ucina liczby po przecinku, a nie zaokragla. 
// w przypadku liczby ujemnej -3.99, konwersja do int da wynik -3, 
// poniewa¿ konwersja do typu ca³kowitego w C++ zawsze obcina czêœæ dziesiêtn¹, niezale¿nie od znaku liczby.

void funkcja3() {
	char a = 'A';
	int konwersja = (int)a;
	cout << konwersja << endl;
	int b = 66;
	char konwersja2 = (char)b;
	cout << konwersja2 << endl;
}
//po konwersji a na typ int wyswietla 65
//po konwersji 66 na typ chat wyswietla B

void funkcja4() {
	int a;
	int b;

	cout << "podaj liczby a i b" << endl;
	cin >> a >> b;

	//int srednia = (a + b) / 2;
	//cout << srednia << endl;

	cout << static_cast<double>(a + b) / 2 << endl;


}

void funkcja5() {
	int wykonane;
	int calkowite;

	cout << "podaj liczbe elementow do wykonania" << endl;
	cin >> wykonane;

	cout << "podaj liczbe elemetow calkowita" << endl;
	cin >> calkowite;

	if (calkowite == 0) {
		cout << "nie dziel przez zero";
	}
	else {
		double procent = (static_cast<double>(wykonane) / calkowite) * 100;
		cout << "Procent wykonanego zadania " << procent << "%" << endl;
	}

}

void funkcja6() {
	cin.ignore(); //czyszczenie bufora
	string tekst;
	cout << "podaj swoj tekst:";
	getline(cin, tekst);
	cout << "liczba znakow: " << tekst.length() << endl;

}
void funkcja7() {
	cin.ignore(numeric_limits<streamsize>::max(), '\n'); //jakies ulepszone czysczenie bufora (ukradlem to z internetu)
	int a;
	int b;
	string tekst;
	cout << "podaj swoj tekst:" << endl;
	getline(cin, tekst);
	cout << "podaj dwie liczby" << endl;
	cin >> a >> b;
	string tekst2 = tekst.substr(a, b);
	cout << tekst2 << endl;
}