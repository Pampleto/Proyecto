#include "ListaPedido.h"
#include<fstream>

ListaPedido::ListaPedido(): head(nullptr)
{
	
}

void ListaPedido::Insertar(Pedido pedido,Producto pedidoProducto)
{
	NodoPedido* nuevo = new NodoPedido(pedido, pedidoProducto);
	nuevo->pedido = pedido;
	nuevo->pedidoProducto = pedidoProducto;
	if (head != nullptr)
	{
		head->anterior = nuevo;
		nuevo->siguiente = head;
	}

	head = nuevo;
}

void ListaPedido::Buscar(string IDPedido)
{
	int posicion = 1;
	NodoPedido* actual = head;
	while (actual != nullptr)
	{
		if (actual->pedido.IDpedido == IDPedido)
		{
			cout << "El pedido se encuentra en el nodo:" << posicion << endl;
			cout << endl;
			cout << "El pedido esta a nombre de: " << actual->pedido.nombrePedido << endl;
			cout << "El nombre del producto es: " << actual->pedidoProducto.nombre << endl;
			cout << "El precio del producto es: " << actual->pedidoProducto.precio << endl;
			cout << "El ID del producto es: " << actual->pedidoProducto.ID << endl;
			cout << "Las especificaciones del producto son: " << actual->pedidoProducto.especificaciones << endl;

		}
		actual = actual->siguiente;
		posicion++;
	}
}

void ListaPedido::Eliminar(string IDPedido)
{
	NodoPedido* actual = head;
	NodoPedido* anterior = nullptr;
	NodoPedido* siguiente = nullptr;


	while (actual != nullptr)
	{

		if (actual->ID == ID)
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

void ListaPedido::Guardar()
{
	int posicion = 1;
	ofstream archivo("Pedidos.txt");
	if (!archivo)
	{
		cout << "No se pudo crear el archivo" << endl;
	}

	archivo << "Lista Productos" << endl;
	NodoPedido* actual = head;
	while (actual != nullptr)
	{

		archivo << "El pedido se encuentra en el nodo:" << posicion << endl;
		archivo << endl;
		archivo << "El pedido esta a nombre de: " << actual->pedido.nombrePedido << endl;
		archivo << "El nombre del producto es: " << actual->pedidoProducto.nombre << endl;
		archivo << "El precio del producto es: " << actual->pedidoProducto.precio << endl;
		archivo << "El ID del producto es: " << actual->pedidoProducto.ID << endl;
		archivo << "Las especificaciones del producto son: " << actual->pedidoProducto.especificaciones << endl;
		posicion++;
		actual = actual->siguiente;
	}
	archivo.close();
}
