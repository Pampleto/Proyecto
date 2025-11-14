#include "Producto.h"

Producto::Producto(string nombre, int precio, string especificaciones, string ID)
{
	this->nombre = nombre;
	this->precio = precio;
	this->especificaciones = especificaciones;
	this->ID = ID;
}

Producto::Producto()
{
}
