#include "ListaProducto.h"
#include<fstream>


ListaProducto::ListaProducto() : head(nullptr)
{
}


void ListaProducto::Insertar(Producto producto)
{
	
	NodoProducto* nuevo =new NodoProducto(producto);
	nuevo->producto = producto;
	if (head != nullptr)
	{
		head->anterior = nuevo;
		nuevo->siguiente = head;
	}

	head = nuevo;
}

void ListaProducto::Buscar(string ID)
{
	int posicion = 1;
	NodoProducto* actual = head;
	while (actual != nullptr)
	{
		if (ID == actual->ID)
		{
			cout << "El producto se encuentra en el nodo:" << posicion << endl;
			cout << endl;
			cout << "El nombre del producto es: " << actual->nombre << endl;
			cout << "El precio del producto es: " << actual->precio << endl;
			cout << "Las especificaciones del producto son: " << actual->especificaciones << endl;
		}
		actual = actual->siguiente;
		posicion++;
	}
}

void ListaProducto::Eliminar(string ID)
{
	NodoProducto* actual = head;
	NodoProducto* anterior = nullptr;
	NodoProducto* siguiente = nullptr;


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

void ListaProducto::Guardar()
{
	int posicion = 1;
	ofstream archivo("Productos.txt");
	if (!archivo)
	{
		cout << "No se pudo crear el archivo" << endl;
	}

	archivo << "Lista Productos" << endl;
	NodoProducto* actual = head;
	while (actual != nullptr)
	{
		
		archivo << "El producto se encuentra en el nodo:" << posicion << endl;
		archivo << endl;
		archivo << "El nombre del producto es: " << actual->nombre << endl;
		archivo << "El precio del producto es: " << actual->precio << endl;
		archivo << "Las especificaciones del producto son: " << actual->especificaciones << endl;
		archivo << endl;
		posicion++;
		actual = actual->siguiente;
	}
	archivo.close();
}
