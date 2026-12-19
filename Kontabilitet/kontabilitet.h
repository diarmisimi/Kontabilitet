#pragma once
#include <iostream>
#include <string>
using namespace std;

class Kontabilitet
{
private:
	double teArdhurat[100];
	double shpenzimet[100];

	string pershkrimiTeArdhurave[100];
	string pershkrimiShpenzimeve[100];

	int nrTeArdhurave;
	int nrShpenzimeve;

public:
	Kontabilitet();

	void shtoTeArdhura();
	void shtoShpenzim();
	void shfaqTransaksionet();
	void llogaritBilancin();
};