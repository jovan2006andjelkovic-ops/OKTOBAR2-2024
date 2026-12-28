#pragma once
#include "IspitniMaterijal.h"
#include "Zadatak.h"
#include "Lekcija.h"
#include <iostream>
using namespace std;
class IspitPriprema
{
	IspitniMaterijal** niz;
	int max;
	int tr;
public:
	IspitPriprema(int max);
	~IspitPriprema();

	void Dodaj(IspitniMaterijal* im);

	friend ostream& operator<<(ostream& out, IspitPriprema& ip);

	void Obrisi(int redbr);

	void Savladaj(int redbr);

	int UkupnoSavladanih();

	float UkupnoVreme(float vJedinicno);

	void VratiNaj(float vJedinicno, IspitniMaterijal** matMin, IspitniMaterijal** matMax);

	
};

