#include "kontabilitet.h"

void Kontabilitet::llogaritBilancin()
{
	double totaliTeArdhurave = 0;
	double totaliShpenzimeve = 0;

	// Llogaritja e te ardhurave
	for (int i = 0; i < nrTeArdhurave; i++)
	{
		totaliTeArdhurave += teArdhurat[i];

	}
	// Llogaritja e shpenzimeve
	for (int i = 0; i < nrShpenzimeve; i++)
	{
		totaliShpenzimeve += shpenzimet[i];

	} //Llogatitja e bilancit
	double bilanci = totaliTeArdhurave - totaliShpenzimeve;

	cout << "\n--- BILANCI ---" << endl;
	cout << "Totali i te ardhurave: " << totaliTeArdhurave << " euro" << endl;

	cout << "Totali i shpenzimeve: " << totaliShpenzimeve << " euro" << endl;

	cout << "Bilanci perfundimtar: " << bilanci << " euro" << endl;

}