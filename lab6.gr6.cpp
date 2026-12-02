

#include <iostream>
#include <cmath>
using namespace std;

void funkcja1();

int main()
{
	funkcja1();
	funkcja2();
}

void funkcja1() {
	int a = 7;
	int b = 2;

	cout << a / b << endl;
	cout << static_cast<double>(a) / b << endl;
	cout << static_cast<double>(a / b) << endl;
}
void funkcja2() {
	double a = 3.99;

	int konwersja = (int)a;
	cout << konwersja << endl;
	cout << static_cast<int>(a);
 }