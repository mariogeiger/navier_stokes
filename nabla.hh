#ifndef NABLA_HH
#define NABLA_HH

#include "data.hh"

void compute(
	data* c, data* l, data* r, data* t, data* b,
	double* dvxdt, double* dvydt, double* dvzdt, 
	double* drdt, double* dpdt)
{
	// calculer dv/dt et dr/dt (dérivées partielles)
	// a l'aide de Navier stokes, etc
}

#endif


