#include "ListaCliente.h"
#include<fstream>

ListaCliente::ListaCliente() : head(nullptr)
{
}

void ListaCliente::Insertar(Cliente Cliente)
{
	NodoCliente* nuevo = new NodoCliente(Cliente);
	nuevo->cliente = Cliente;
	if (head != nullptr)
	{
		head->anterior = nuevo;
		nuevo->siguiente = head;
	}

	head = nuevo;
}

void ListaCliente::Buscar(string ID)
{
	int posicion = 1;
	NodoCliente* actual = head;
	while (actual != nullptr)
	{
		if (actual->cliente.ID == ID)
		{
			cout << "El cliente se encuentra en el nodo:" << posicion << endl;
			cout << endl;
			cout << "El nombre del cliente es: " << actual->cliente.nombre << endl;
			cout << "El cliente es: " << actual->cliente.frecuencia << endl;
			
			
		}
		actual = actual->siguiente;
		posicion++;
	}
}

void ListaCliente::Eliminar(string ID)
{
	NodoCliente* actual = head;
	NodoCliente* anterior = nullptr;
	NodoCliente* siguiente = nullptr;


	while (actual != nullptr)
	{

		if (actual->cliente.ID == ID)
		{

			if (actual->anterior != nullptr)
			{
				anterior = actual->anterior;
				siguiente = actual->siguiente;
				anterior->siguiente = siguiente;
				if (siguiente != nullptr)
				{
					siguiente->anterior = anterior;
				}
			}
			else
			{

				head = actual->siguiente;
				head->anterior = nullptr;
			}
		}


		actual = actual->siguiente;
	}
}
void ListaCliente::Guardar()
{
	int posicion = 1;
	ofstream archivo("Clientes.txt");
	if (!archivo)
	{
		cout << "No se pudo crear el archivo" << endl;
	}

	archivo << "Lista Clientes" << endl;
	NodoCliente* actual = head;
	while (actual != nullptr)
	{

		archivo << "El cliente se encuentra en el nodo:" << posicion << endl;
		archivo << endl;
		archivo << "El nombre del cliente es: " << actual->cliente.nombre << endl;
		archivo << "La frecuencia del cliente es: " << actual->cliente.frecuencia << endl;
		archivo << "El ID del cliente es: " << actual->cliente.ID << endl;
		archivo << endl;
		posicion++;
		actual = actual->siguiente;
	}
	archivo.close();
}