#pragma once
#include "NodoProducto.h"
class ListaProducto :public NodoProducto
{
public:
	NodoProducto* head;
	ListaProducto();

	void Insertar(Producto producto);
	void Buscar(string ID);
	void Eliminar(string ID);
	void Guardar();
};

