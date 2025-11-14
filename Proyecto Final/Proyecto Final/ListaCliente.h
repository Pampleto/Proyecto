#pragma once
#include "NodoCliente.h"
class ListaCliente :public NodoCliente
{
public:
	NodoCliente* head;
	ListaCliente();

	void Insertar(Cliente Cliente);
	void Buscar(string ID);
	void Eliminar(string ID);
	void Guardar();
};

