#pragma once
#include <iostream>
using namespace std;
class IspitniMaterijal
{
	int id;
	float tezina;
	bool status;
public:
	IspitniMaterijal(int id, float tezina);
	virtual ~IspitniMaterijal() {};

	friend ostream& operator<<(ostream& out, IspitniMaterijal& im);
	virtual void print(ostream& out) {} ;

	//geter oznake;
	int getid() const { return id; }

	//geter statusa
	bool getstatus() const { return status; }

	float gettezina() { return tezina; }

	void setstatus(bool status) { this->status = status; }
	virtual float vreme() { return 0; };
	//geter tezine;





};

