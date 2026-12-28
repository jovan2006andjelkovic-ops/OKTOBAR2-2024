#pragma once
#include "IspitniMaterijal.h"
class Lekcija :public IspitniMaterijal
{
	float stranice;
public:
	Lekcija(int id, float tezina, float stranice) : IspitniMaterijal(id, tezina), stranice(stranice) {};
	~Lekcija() {};

	void print(ostream& out) override { out << stranice << endl; }
	float vreme() override { return stranice * this->gettezina(); }
};

