#include "TableauBorne.h"

TableauBorne::TableauBorne(int n, float inf, float sup): Tableau(n)
{
	this->inf = inf;
	this->sup = sup;
}
void TableauBorne::afficher() const
{
	cout << "Borne inferieure = " << this->inf << ", Borne superieure = " << this->sup << endl;
	Tableau::afficher();
}

const float& TableauBorne::operator[](int i) const
{
	if (i < 0) i = 0;
	if (i >= this->taille) i = this->taille - 1;
	return elements[i];
}

void TableauBorne::operator()(int i, float valeur)
{
	if (i >= 0 && i < this->taille && valeur >= inf && valeur <= sup)
		this->elements[i] = valeur;
}

