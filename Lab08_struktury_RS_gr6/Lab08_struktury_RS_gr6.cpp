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
void Przepisz(Trojkat t1, Trojkat* t2);
void Przepisz(Trojkat t1, Trojkat* t2) {
	*t2 = t1;
	cout << (*t2).a << "\t" << (*t2).b << "\t" << (*t2).c << endl;
}

struct Ksiazka {
	string tytul = " ";
	string autor = " ";
	int rok = 0;
	int strony = 0;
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

	////Zad 3. klonowanie trojkata
	//Trojkat t1 = { 1, 2, 3 }; // t1 klonowane wartosci do t2
	//Trojkat t2 = { 1, 1, 1 }; // definiujemy obiekt struktury, który narazie nie ma wartoœci
	//cout << "Dlugosci bokow t1 oddzielone tablatorami:" << endl;
	//cout << t1.a << "\t" << t1.b << "\t" << t1.c << endl;
	//cout << "Dlugosci bokow t2 oddzielone tablatorami (przed zamiana):" << endl;
	//cout << t2.a << "\t" << t2.b << "\t" << t2.c << endl;
	//cout << "Wartosci przepisanego trojkata:" << endl;
	//Przepisz(t1, &t2); // t1 przekazuje wartosci, t2 adres zmiennej, ktorej wartosci modyfikujemy

	//// tablica 2x2 pryklad uzupelniania wartosci
	//int tab[2][2] = {2, 5};
	//for (int i = 0; i < 2; i++) {
	//	for (int j = 0; j < 2; j++) {
	//		cout << tab[i][j] << " ";
	//	}
	//	cout << endl;
	//}

	//// Zad 4. wprowadzanie i wyswietlanie wartosci obiektow struktury bez pêtli!
	//Ksiazka pozycja1, pozycja2;
	//pozycja1 = { "Studio d, A1", "Nowak", 2014, 320 };
	//pozycja2 = { "Studio d, A2", "Wozniak", 2019, 243 };
	//cout << "Dane pierwszej pozycji: " << endl;
	//cout << pozycja1.tytul << " " << pozycja1.autor << " " << pozycja1.rok << " " << pozycja1.strony << endl;
	//cout << "Dane drugiej pozycji: " << endl;
	//cout << pozycja2.tytul << " " << pozycja2.autor << " " << pozycja2.rok << " " << pozycja2.strony << endl;

	// Zad 5. wprowadzanie i wyswietlanie danych z obiektu struktury W PETLI


	return 0;
} // koniec main
