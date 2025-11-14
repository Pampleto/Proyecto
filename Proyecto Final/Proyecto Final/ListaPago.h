#pragma once
#include "NodoPago.h"
class ListaPago :public NodoPago
{
public:
	NodoPago* head;
	ListaPago();

	void Insertar(Pago pago, Producto productoPagado);
	void Buscar(string nombre);
	void Eliminar(string nombre);
	void Guardar();
};

