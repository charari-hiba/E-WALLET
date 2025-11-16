#include "Crypto.h"

Crypto::Crypto(string t, string bloc, float bal, string c) :Moypaiment(t),blockchain(bloc),balance(bal),cle(c)
{
	cout << "constructeur crypto" << endl;
}

bool Crypto::paiment(float montant)
{
	if (balance >= montant) {
		cout << "paiment autorise" << endl;
		return true;
	}
	else {
		cout << "solde insuffisant ou cle invalide" << endl;
		return false;
	}
}

bool Crypto::authentification()
{
	string saisie;
	cout << "entree la cle :" << endl;
	cin >> saisie;
	return saisie==cle;
}

void Crypto::recharge(float montant)
{
	balance += montant;

}

void Crypto::afficher() const
{
	cout << "******inofs crypto********" << endl;
	cout << "titulaire :" << titulaire << endl;
	cout << "blockchain :" << blockchain << endl;
	cout << "balance :" << balance << endl;
	cout << "cle :" << cle << endl;
}

Crypto::~Crypto()
{
	cout << "destructeur crypto" << endl;
}
