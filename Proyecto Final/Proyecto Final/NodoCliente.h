#pragma once
#include "Cliente.h"
class NodoCliente : public Cliente
{
public:
	Cliente cliente;
	NodoCliente* siguiente;
	NodoCliente* anterior;

	NodoCliente(Cliente cliente);
	NodoCliente();
};

