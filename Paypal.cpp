#include "Paypal.h"

Paypal::Paypal(string t, string e, float s) :Moypaiment(t), email(e), solde(s)
{
	cout << "constructeur paypal" << endl;
}

void Paypal::recharge(float montant)
{
	solde += montant;

}

bool Paypal::paiment(float montant)
{
	if (solde >= montant) {
		cout << "paiment valide" << endl;
		return true;
	}
	else {
		cout << "solde insuffisant" << endl;
		return false;
	}
}

void Paypal::afficher() const
{
	cout << "******inofs paypal********" << endl;
	cout << "titulaire :" << titulaire << endl;
	cout << "email :" << email << endl;
	cout << "solde :" << solde << endl;


}

Paypal::~Paypal()
{
	cout << "destructeur paypal" << endl;
}
