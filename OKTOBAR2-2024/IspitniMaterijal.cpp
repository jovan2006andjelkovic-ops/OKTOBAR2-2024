#include "IspitniMaterijal.h"

IspitniMaterijal::IspitniMaterijal(int id,float tezina):id(id),tezina(tezina)
{
	status = 0;
}

ostream& operator<<(ostream& out,IspitniMaterijal& im)
{
	out << im.id << endl;
	out << im.tezina << endl;
	out << im.status << endl;
	im.print(out);
	return out;
}
