#include "kontabilitet.h"

void Kontabilitet::shtoShpenzim()
{
    if (nrShpenzimeve < 100)
    {
        cout << "Pershkrimi i shpenzimit: ";
        cin.ignore();
        getline(cin, pershkrimiShpenzimeve[nrShpenzimeve]);

        cout << "Shuma: ";
        cin >> shpenzimet[nrShpenzimeve];

        nrShpenzimeve++;

        cout << "Shpenzimi u regjistrua me sukses!" << endl;
    }
    else
    {
        cout << "Nuk ka me vende te lira!" << endl;
    }
}