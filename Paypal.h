#pragma once
#include "Moypaiment.h"
#include"Rechargeable.h"
class Paypal :
    public Moypaiment,public Rechargeable
{
private:
      
    string email;
    float solde;
public:
    Paypal(string,string,float);
    void recharge(float)override;
    bool paiment(float) override;
    void afficher() const override;
	~Paypal();
};

