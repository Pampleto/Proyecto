#pragma once
#include<iostream>
using namespace std;
class Cliente
{
public:
	string nombre = "";
	string ID = "";
	string frecuencia = "";

	Cliente(string nombre, string ID, string frecuencia);
	Cliente();
};

