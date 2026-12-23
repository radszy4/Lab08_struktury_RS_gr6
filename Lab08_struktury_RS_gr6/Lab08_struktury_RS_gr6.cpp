#include <iostream>
using namespace std;

struct Zad1 {
	int a, b;
};

struct Prostokat {
	float a, b;
};

float poleProstokata(Prostokat x);
float poleProstokata(Prostokat x) {
	float pole = 0;
	pole = x.a * x.b;
	return pole;
}


struct Trojkat {
	float a, b, c;
};

int main() {
	////Zad 1.
	//Zad1 punkt = { 2, 6 };
	//cout << punkt.a << " " << punkt.b << endl;

	////Zad 2. Pole prostok¹ta
	//Prostokat pro1;
	//cout << "Podaj bok a prostokata: ";
	//cin >> pro1.a;
	//cout << "Podaj drugi bok prostokata: ";
	//cin >> pro1.b;
	//cout << "Pole prostokata wynosi: " << poleProstokata(pro1) << endl;


	return 0;
} // koniec main
