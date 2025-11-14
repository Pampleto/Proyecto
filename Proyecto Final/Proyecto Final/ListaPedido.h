#pragma once
#include "NodoPedido.h"
class ListaPedido :public NodoPedido
{
public:
	NodoPedido* head;
	ListaPedido();

	void Insertar(Pedido pedido,Producto pedidoProducto);
	void Buscar(string IDPedido);
	void Eliminar(string IDPedido);
	void Guardar();
};

