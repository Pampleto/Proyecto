#pragma once
#include<iostream>
using namespace std;

class Producto
{
public:
	string nombre = "";
	int precio = 0;
	string especificaciones = "";
	string ID = "";

	Producto(string nombre, int precio, string especificaciones, string ID);
	Producto();
};

