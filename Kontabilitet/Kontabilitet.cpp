#include "kontabilitet.h"

Kontabilitet::Kontabilitet()
{
    nrTeArdhurave = 0;
    nrShpenzimeve = 0;
}

int main()
{
    Kontabilitet k;
    int zgjedhja;

    do
    {
        cout << "\n===== MINI KONTABILITET =====" << endl;
        cout << "1. Shto te ardhura" << endl;
        cout << "2. Shto shpenzim" << endl;
        cout << "3. Shfaq transaksionet" << endl;
        cout << "4. Llogarit bilancin" << endl;
        cout << "0. Dil nga programi" << endl;

        cout << "\nZgjedhja juaj: ";
        cin >> zgjedhja;

        switch (zgjedhja)
        {
        case 1:
            k.shtoTeArdhura();
            break;

        case 2:
            k.shtoShpenzim();
            break;

        case 3:
            k.shfaqTransaksionet();
            break;

        case 4:
            k.llogaritBilancin();
            break;

        case 0:
            cout << "Programi u mbyll!" << endl;
            break;

        default:
            cout << "Zgjedhje e gabuar!" << endl;
        }

    } while (zgjedhja != 0);

    return 0;
}