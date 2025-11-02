#pragma once
#include "Tableau.h"
class TableauBorne :public Tableau
{
private:
	float inf;
	float sup;
public:
	TableauBorne(int, float, float);
	void afficher() const;
	const float& operator[](int) const;
	void operator()(int, float);
};

