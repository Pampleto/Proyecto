#pragma once
#include "Producto.h"
class Pago :public Producto
{
public:

	string nombre = "";
	int pago = 0;
	string tipodePago = "";
	Producto productoPagado;

	Pago(string nombre, int pago, string tipodePago, Producto productoPagado);
	Pago();
};

