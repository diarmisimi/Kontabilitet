
#include "kontabilitet.h"

void Kontabilitet::shfaqTransaksionet()
{
    cout << "\n--- TE ARDHURAT ---" << endl;

    for (int i = 0; i < nrTeArdhurave; i++)
    {
        cout << pershkrimiTeArdhurave[i]
            << " - " << teArdhurat[i] << " euro" << endl;
    }

    cout << "\n--- SHPENZIMET ---" << endl;

    for (int i = 0; i < nrShpenzimeve; i++)
    {
        cout << pershkrimiShpenzimeve[i]
            << " - " << shpenzimet[i] << " euro" << endl;
    }

    if (nrTeArdhurave == 0 && nrShpenzimeve == 0)
    {
        cout << "Nuk ka ende transaksione." << endl;
    }
}
