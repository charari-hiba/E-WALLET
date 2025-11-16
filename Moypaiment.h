#pragma once
#include<iostream>
using namespace std;

class Moypaiment
{

protected:
	string titulaire;

public:
	Moypaiment(string);
	virtual bool paiment(float) = 0;
	virtual void afficher() const = 0;
	virtual ~Moypaiment();
};
