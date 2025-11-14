#pragma once
#include "Producto.h"
class NodoProducto: public Producto
{
public:
	Producto producto;
	NodoProducto* siguiente;
	NodoProducto* anterior;

	NodoProducto(Producto producto);
	NodoProducto();
};

