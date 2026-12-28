#include "IspitPriprema.h"

IspitPriprema::IspitPriprema(int max)
{
	this->tr = 0;
	if (max > 0)
	{
		this->max = max;
		niz = new IspitniMaterijal * [max];
		for (int i = 0;i < this->max;i++)
		{
			niz[i] = nullptr;
		}
	}
	else niz = nullptr;
}

IspitPriprema::~IspitPriprema()
{
	for (int i = 0;i < tr;i++)
	{
		delete niz[i];
	}
	delete[] niz;
}

void IspitPriprema::Dodaj(IspitniMaterijal* im)
{
	if (tr < max&&im!=nullptr)
	{
		niz[tr++] = im;
	}
	else {
		delete im;
		cout << "PUNA JE KOLEKCIJA";
	}
}

void IspitPriprema::Obrisi(int redbr)
{

	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->getid() == redbr)
		{
			if (niz[i]->getstatus() == 0)
			{
				delete niz[i];
				for (int j = i;j < tr - 1;j++)
				{
					niz[j] = niz[j + 1];
				}
				tr--;
				niz[tr] = nullptr;
				return;
			}
		}
	}


}

void IspitPriprema::Savladaj(int redbr)
{
	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->getid() == redbr)
		{
			niz[i]->setstatus(1);
		}
	}







}

int IspitPriprema::UkupnoSavladanih()
{
	int cnt = 0;
	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->getstatus() == 1)
		{
			cnt++;
		}
	}
	return cnt;
}

float IspitPriprema::UkupnoVreme(float vJedinicno)
{
	float ukupno=0;
	for (int i = 0;i < tr;i++)
	{
		ukupno += niz[i]->vreme()*vJedinicno;
	}
	return ukupno;
}

void IspitPriprema::VratiNaj(float vJedinicno, IspitniMaterijal** matMin, IspitniMaterijal** matMax)
{
	int minindex = -1;
	int maxindex = -1;
	for (int i = 0;i < tr;i++)
	{
		if (minindex == -1 || niz[minindex]->vreme() * vJedinicno > niz[i]->vreme() * vJedinicno)
		{
			minindex = i;
		}
		if (maxindex == -1 || niz[maxindex]->vreme() * vJedinicno < niz[i]->vreme() * vJedinicno)
		{
			maxindex = i;
		}
	}
	if (minindex != -1)
	{
		*matMin = niz[minindex];
	}
	if (maxindex != -1)
	{
		*matMax = niz[maxindex];
	}
}

ostream& operator<<(ostream& out, IspitPriprema& ip)
{
	for (int i = 0;i < ip.tr;i++)
	{
		out << *ip.niz[i] << endl;
	}
	return out;
}
