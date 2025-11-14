#pragma once
#include "Pago.h"
class NodoPago :public Pago
{
public:
	Pago pago;
	NodoPago* siguiente;
	NodoPago* anterior;
	Producto productoPagado;

	NodoPago(Pago pago,Producto productoPagado);
	NodoPago();
};

