#include "Carteb.h"

Carteb::Carteb(string t, int n, int c, float p) : Moypaiment(t), numero(n),code(c),plafond(p)
{
	cout << "constructeur carte bancaire" << endl;
}

bool Carteb::authentification()
{
	int saisie;
	cout << "entree le code :" << endl;
	cin >> saisie;

	return saisie==code;
}

bool Carteb::paiment(float montant)
{
	if (montant < plafond) {
		cout << "paiment autorise" << endl;
		return true;
	}
	else {
		cout << "transaction refusee" << endl;
		return false;
	}
}

void Carteb::afficher() const
{
	cout << "******inofs carte bancaire********" << endl;
	cout << "titulaire :" << titulaire << endl;
	cout << "numero :" << numero << endl;
	cout << "code :" << code << endl;
	cout << "plafond :" << plafond << endl;
}

Carteb::~Carteb()
{
	cout << "destructeur carte bancaire" << endl;
}
