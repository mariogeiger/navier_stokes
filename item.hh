/*
une case virtuelle (bord oubien pas)
*/

#ifndef ITEM_HH
#define ITEM_HH

#include "data.hh"

struct item
{
	double x, y;
	bool isbox;
	item()
	{
		isbox = false;
	}
	virtual data get_data(item* receiver);
};

struct box : item
{
	data d;
	box()
	{
		isbox = true;
	}
	
	data get_data(item* receiver)
	{
		return d;
	}
};

struct wall : item
{
	data get_data(item* receiver)
	{
		data d = receiver->get_data(nullptr);
		d.vx = d.vy = 0.0;
		return d;
	}
};

struct hole : item
{
	double pressure;
	double rho;
	data get_data(item* receiver)
	{
		data d = receiver->get_data(nullptr);
		d.p = pressure;
		d.r = rho;
		return d;
	}
};

struct wind : item
{
	data d;
	data get_data(item* receiver)
	{
		return d;
	}
};

#endif


