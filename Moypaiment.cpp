#include "Moypaiment.h"

Moypaiment::Moypaiment(string t) : titulaire(t)
{
	cout << "constructeur moyen paiment" << endl;
}



Moypaiment::~Moypaiment()
{
	cout << "destructeur moyen paiment" << endl;
}
