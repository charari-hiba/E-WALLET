#pragma once
#include "Moypaiment.h"
#include "Rechargeable.h"
#include "Authentification.h"
class Crypto :
    public Moypaiment,public Authentification,public Rechargeable
{
private:
    string blockchain;                   
	float balance;
    string cle;
public:
    Crypto(string,string,float,string);
    bool paiment(float) override;
    bool authentification() override;
    void recharge(float) override;
    void afficher() const override;
	~Crypto();  
      
};

