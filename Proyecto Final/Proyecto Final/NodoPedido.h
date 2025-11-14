#pragma once
#include "Pedido.h"
class NodoPedido :public Pedido
{
public:
	Pedido pedido;
	NodoPedido* siguiente;
	NodoPedido* anterior;
	Producto pedidoProducto;

	NodoPedido(Pedido pedido,Producto pedidoProducto);
	NodoPedido();
};

