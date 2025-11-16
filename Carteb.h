#pragma once
#include "Moypaiment.h"
#include"Authentification.h"
class Carteb :
    public Moypaiment,public Authentification
{
private:
    int numero;
    int code;
    float plafond;
public:
    Carteb(string,int,int,float);
    bool authentification() override;
	bool paiment(float) override;
	void afficher() const override;
    ~Carteb();

};

