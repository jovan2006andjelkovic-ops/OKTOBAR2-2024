#pragma once
#include "IspitniMaterijal.h"
class Zadatak :
    public IspitniMaterijal
{
    int brojlinija;
public:
    Zadatak(int id, float tezina, int brojlinija) :IspitniMaterijal(id, tezina), brojlinija(brojlinija) { };
    ~Zadatak() {};

    void print(ostream& out) override { out << brojlinija << endl; }

    float vreme() override { return brojlinija * this->gettezina()*0.05f; }
};

