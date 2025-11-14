#include "NodoProducto.h"

NodoProducto::NodoProducto(Producto producto): anterior(nullptr), siguiente(nullptr)
{
	this->nombre = producto.nombre;
	this->precio = producto.precio;
	this->especificaciones = producto.especificaciones;
	this->ID = producto.ID;
}

NodoProducto::NodoProducto() : anterior(nullptr), siguiente(nullptr)
{
}
