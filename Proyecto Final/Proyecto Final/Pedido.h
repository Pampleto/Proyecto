#pragma once
#include "Producto.h"
class Pedido :public Producto
{
public:
	string nombrePedido = "";
	string IDpedido = "";
	Producto pedido;

	Pedido(string nombrePedido, string IDpedido, Producto(string nombre, int precio, string ID, string especificaciones));
	Pedido();
	
};

