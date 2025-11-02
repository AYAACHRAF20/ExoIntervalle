#pragma once
#include<iostream>
using namespace std;
class Tableau
{
protected:
	int taille;
	float* elements;
public:
	Tableau(int);
	~Tableau();
	void afficher() const;
	Tableau(const Tableau&);
	Tableau operator=(const Tableau&);
	float& operator[](int);
};

