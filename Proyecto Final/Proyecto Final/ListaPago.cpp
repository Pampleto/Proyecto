#include "ListaPago.h"
#include<fstream>

ListaPago::ListaPago() : head(nullptr)
{
}

void ListaPago::Insertar(Pago pago,Producto productoPagado)
{
	NodoPago* nuevo = new NodoPago(pago,productoPagado);
	nuevo->pago = pago;
	nuevo->productoPagado = productoPagado;
	if (head != nullptr)
	{
		head->anterior = nuevo;
		nuevo->siguiente = head;
	}

	head = nuevo;
}

void ListaPago::Buscar(string nombre)
{
	int posicion = 1;
	NodoPago* actual = head;
	while (actual != nullptr)
	{
		if (actual->pago.nombre == nombre)
		{
			cout << "el pago esta en la posicion: " << posicion << endl;
			cout << endl;

			cout << "La cantidad pagada es de: " << actual->pago.pago << endl;
			cout << "El tipo de pago es: " << actual->pago.tipodePago << endl;
			cout << "Nombre del producto: " << actual->productoPagado.nombre << endl;
			cout << "Precio del producto: " << actual->productoPagado.precio << endl;
			cout << "Especificaciones del producto: " << actual->productoPagado.especificaciones << endl;
			cout << "ID del producto: " << actual->productoPagado.ID << endl;

		}
		actual = actual->siguiente;
		posicion++;
	}
}

void ListaPago::Eliminar(string nombre)
{
	NodoPago* actual = head;
	NodoPago* anterior = nullptr;
	NodoPago* siguiente = nullptr;


	while (actual != nullptr)
	{

		if (actual->pago.nombre == nombre)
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

void ListaPago::Guardar()
{
	int posicion = 1;
	ofstream archivo("Pagos.txt");
	if (!archivo)
	{
		cout << "No se pudo crear el archivo" << endl;
	}
	archivo << "Lista Pagos" << endl;
	NodoPago* actual = head;
	while (actual != nullptr)
	{
		archivo << "El pago se encuentra en el nodo:" << posicion << endl;
		archivo << endl;
		archivo << "El nombre de la persona que realizo el pago es: " << actual->pago.nombre << endl;
		archivo << "La cantidad pagada es de: " << actual->pago.pago << endl;
		archivo << "El tipo de pago es: " << actual->pago.tipodePago << endl;
		archivo << "Nombre del producto: " << actual->productoPagado.nombre << endl;
		archivo << "Precio del producto: " << actual->productoPagado.precio << endl;
		archivo << "Especificaciones del producto: " << actual->productoPagado.especificaciones << endl;
		archivo << "ID del producto: " << actual->productoPagado.ID << endl;
		archivo << endl;
		actual = actual->siguiente;
		posicion++;
	}
}


