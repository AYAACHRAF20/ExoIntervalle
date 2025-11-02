#include "Tableau.h"

Tableau::Tableau(int n)
{
	if (n < 0) n = 0;
	this->taille = n;
	this->elements = new float[n];
	for (int i = 0; i <this->taille; i++) this->elements[i] = 0;
}

Tableau::~Tableau()
{
	delete[] this->elements;
	this->elements = nullptr;
	this->taille = 0;
}

void Tableau::afficher() const
{
	for (int i = 0; i < this->taille; i++) {
		cout << "Tab[" << i << "]=" << this->elements[i] << endl;
}
}

Tableau::Tableau(const Tableau& T)
{
	this->taille = T.taille;
	this->elements = new float[this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->elements[i] = T.elements[i];
	}
}

Tableau Tableau::operator=(const Tableau& T)
{
	if (this->taille != T.taille) {
		delete[] this->elements;
		this->taille = T.taille;
		this->elements = new float[this->taille];
	}
	for (int i = 0; i < this->taille; i++) {
		this->elements[i] = T.elements[i];
	}
	return *this;
}

float& Tableau::operator[](int i)
{
	if (i < 0) i = 0;
	else if (i >= this->taille) i = this->taille - 1;
	return this->elements[i];
}



