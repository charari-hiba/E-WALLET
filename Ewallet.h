#pragma once
#include"Moypaiment.h"
#include<iostream>
using namespace std;


class Ewallet
{
private:
	static const int M = 10;
	Moypaiment* moy[M];
	int count;
public:
	void ajoutpaiment(Moypaiment*m);
	~Ewallet();

};

