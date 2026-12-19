#include "kontabilitet.h"

void Kontabilitet::shtoTeArdhura()
{

	if (nrTeArdhurave < 100)
	{
		cout << "Pershkrimi i te ardhurave: ";
		cin.ignore();
		getline(cin, pershkrimiTeArdhurave[nrTeArdhurave]);

		cout << "Shuma: ";
		cin >> teArdhurat[nrTeArdhurave];

		nrTeArdhurave++;

		cout << "Te ardhurat u regjistruan me sukses!" << endl;
	}
	else {
		cout << "Nuka ka me vende te lira" << endl;
	}
}