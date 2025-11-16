#include "Ewallet.h"

void Ewallet::ajoutpaiment(Moypaiment* m)
{
	if (count < M) {
		moy[count++] = m;
	}
	else
		cout << "c'est la limite des moyens de paiment" << endl;
}

Ewallet::~Ewallet()
{
	for (int i = 0;i < count;i++)
		delete moy[i];
}
