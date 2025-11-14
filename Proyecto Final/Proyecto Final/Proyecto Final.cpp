

#include <iostream>
#include"ListaProducto.h"
#include "ListaCliente.h"
#include "ListaPedido.h"
#include "ListaPago.h"
using namespace std;

int main()
{
	ListaProducto Lista1;
	ListaCliente Lista2;
	ListaPedido Lista3;
	ListaPago Lista4;
	Pedido pedido;
	Cliente cliente;
	Producto producto;
	Pago pago;
	int opcion = 0;
	int opcionInsertar = 0;
	int opcionEliminar = 0;
	int opcionBuscar = 0;
	int opcion1 = 0;
	do
	{
		cout << "Elija una lista (del 1 al 5)" << endl;
		cout << endl;
		cout << "1.Productos" << endl;
		cout << "2.Clientes" << endl;
		cout << "3.Pedidos" << endl;
		cout << "4.Pagos" << endl;
		cout << "5.Salir" << endl;
		cin >> opcion;

		switch (opcion)
		{
		case 1:
			do
			{




				string nombre = "";
				int precio = 0;
				string especificaciones = "";
				string ID = "";

				cout << "ingrese el nombre del producto" << endl;
				cin >> nombre;
				producto.nombre = nombre;
				cout << "ingrese el Precio del producto" << endl;
				cin >> precio;
				producto.precio = precio;
				cout << "ingrese las especificaciones del producto" << endl;
				cin >> especificaciones;
				producto.especificaciones = especificaciones;
				cout << "ingrese el ID del producto" << endl;
				cin >> ID;
				producto.ID = ID;
				Lista1.Insertar(producto);
				cout << endl;
				cout << "desea agregar otro producto? (1 para si/0 para no)" << endl;
				cin >> opcionInsertar;


			} while (opcionInsertar == 1);
			do
			{


				system("cls");

				cout << "Que desea hacer con la lista de productos?" << endl;
				cout << endl;
				cout << "1.Eliminar" << endl;
				cout << "2.Buscar" << endl;
				cout << "3.Guardar Lista" << endl;
				cout << "4.Salir al menu principal" << endl;
				cin >> opcion1;

				

				
				

				switch (opcion1)
				{
				

					case 1:
					do
					{


						string IDeliminar = "";
						cout << "ingrese el ID del producto a eliminar" << endl;
						cin >> IDeliminar;
						Lista1.Eliminar(IDeliminar);
						cout << "Desea eliminar mas productos? (1 para si/0 para no)" << endl;
						cin >> opcionEliminar;
					} while (opcionEliminar==1);
					break;

					case 2:
						do
						{
							string IDbuscar = "";
							cout << "ingrese el ID del producto a Buscar" << endl;
							cin >> IDbuscar;
							Lista1.Buscar(IDbuscar);
							cout << "Desea buscar mas productos? (1 para si/0 para no)" << endl;
							cin >> opcionBuscar;
						} while (opcionBuscar==1);
						break;

					case 3:
						Lista1.Guardar();
						cout << "La lista se guardo exitosamente" << endl;
						break;


				}

			} while (opcion1 != 4);

		case 2:

			
			do
			{




				string nombre = "";
				string frecuencia = "";
				string ID = "";

				cout << "ingrese el nombre del cliente" << endl;
				cin >> nombre;
				cliente.nombre = nombre;
				cout << "ingrese la frecuencia del cliente" << endl;
				cin >> frecuencia;
				cliente.frecuencia = frecuencia;
				cout << "ingrese el ID del cliente" << endl;
				cin >> ID;
				cliente.ID = ID;
				Lista2.Insertar(cliente);
				cout << endl;
				cout << "desea agregar otro cliente? (1 para si/0 para no)" << endl;
				cin >> opcionInsertar;


			} while (opcionInsertar == 1);
			do
			{


				system("cls");

				cout << "Que desea hacer con la lista de clientes?" << endl;
				cout << endl;
				cout << "1.Eliminar" << endl;
				cout << "2.Buscar" << endl;
				cout << "3.Guardar Lista" << endl;
				cout << "4.Salir al menu principal" << endl;
				cin >> opcion1;






				switch (opcion1)
				{


				case 1:
					do
					{


						string IDeliminar = "";
						cout << "ingrese el ID del cliente a eliminar" << endl;
						cin >> IDeliminar;
						Lista2.Eliminar(IDeliminar);
						cout << "Desea eliminar mas clientes? (1 para si/0 para no)" << endl;
						cin >> opcionEliminar;
					} while (opcionEliminar == 1);
					break;

				case 2:
					do
					{
						string IDbuscar = "";
						cout << "ingrese el ID del cliente a Buscar" << endl;
						cin >> IDbuscar;
						Lista2.Buscar(IDbuscar);
						cout << "Desea buscar mas productos? (1 para si/0 para no)" << endl;
						cin >> opcionBuscar;
					} while (opcionBuscar == 1);
					break;

				case 3:
					Lista2.Guardar();
					cout << "La lista se guardo exitosamente" << endl;
					break;


				}

			} while (opcion1 != 4);

		case 3:

			do
			{




				string nombrePedido = "";
				string IDPedido = "";
				string nombre = "";
				int precio = 0;
				string especificaciones = "";
				string ID = "";
				Producto producto;
				

				cout << "ingrese el nombre de la persona que realiza el pedido" << endl;
				cin >> nombrePedido;
				pedido.nombrePedido = nombrePedido;
				cout << "ingrese el ID del pedido" << endl;
				cin >> IDPedido;
				pedido.IDpedido = IDPedido;
				cout << "ingrese el nombre del producto" << endl;
				cin >> nombre;
				producto.nombre = nombre;
				cout << "ingrese el Precio del producto" << endl;
				cin >> precio;
				producto.precio = precio;
				cout << "ingrese las especificaciones del producto" << endl;
				cin >> especificaciones;
				producto.especificaciones = especificaciones;
				cout << "ingrese el ID del producto" << endl;
				cin >> ID;
				producto.ID = ID;
				Lista3.Insertar(pedido,producto);
				cout << endl;
				cout << "desea agregar otro pedido? (1 para si/0 para no)" << endl;
				cin >> opcionInsertar;


			} while (opcionInsertar == 1);
			do
			{


				system("cls");

				cout << "Que desea hacer con la lista de productos?" << endl;
				cout << endl;
				cout << "1.Eliminar" << endl;
				cout << "2.Buscar" << endl;
				cout << "3.Guardar Lista" << endl;
				cout << "4.Salir al menu principal" << endl;
				cin >> opcion1;






				switch (opcion1)
				{


				case 1:
					do
					{


						string IDeliminar = "";
						cout << "ingrese el ID del producto a eliminar" << endl;
						cin >> IDeliminar;
						Lista3.Eliminar(IDeliminar);
						cout << "Desea eliminar mas productos? (1 para si/0 para no)" << endl;
						cin >> opcionEliminar;
					} while (opcionEliminar == 1);
					break;

				case 2:
					do
					{
						string IDbuscar = "";
						cout << "ingrese el ID del producto a Buscar" << endl;
						cin >> IDbuscar;
						Lista3.Buscar(IDbuscar);
						cout << "Desea buscar mas productos? (1 para si/0 para no)" << endl;
						cin >> opcionBuscar;
					} while (opcionBuscar == 1);
					break;

				case 3:
					Lista3.Guardar();
					cout << "La lista se guardo exitosamente" << endl;
					break;


				}

			} while (opcion1 != 4);
			
			case 4:
				do
				{



					string nombrePago = "";
					int montoPago = 0;
					string tipoDePago = "";
					string nombre = "";
					int precio = 0;
					string especificaciones = "";
					string ID = "";
					Producto producto;

					cout << "ingrese el nombre de la persona que realiza el pago" << endl;
					cin >> nombrePago;
					pago.nombre = nombrePago;
					cout << "ingrese el monto del pago" << endl;
					cin >> montoPago;
					pago.pago = montoPago;
					cout << "ingrese el tipo de pago" << endl;
					cin >> tipoDePago;
					pago.tipodePago = tipoDePago;
					cout << "ingrese el nombre del producto" << endl;
					cin >> nombre;
					producto.nombre = nombre;
					cout << "ingrese el Precio del producto" << endl;
					cin >> precio;
					producto.precio = precio;
					cout << "ingrese las especificaciones del producto" << endl;
					cin >> especificaciones;
					producto.especificaciones = especificaciones;
					cout << "ingrese el ID del producto" << endl;
					cin >> ID;
					producto.ID = ID;
					Lista4.Insertar(pago,producto);
					cout << endl;
					cout << "desea agregar otro producto? (1 para si/0 para no)" << endl;
					cin >> opcionInsertar;


				} while (opcionInsertar == 1);
				do
				{


					system("cls");

					cout << "Que desea hacer con la lista de pagos?" << endl;
					cout << endl;
					cout << "1.Eliminar" << endl;
					cout << "2.Buscar" << endl;
					cout << "3.Guardar Lista" << endl;
					cout << "4.Salir al menu principal" << endl;
					cin >> opcion1;






					switch (opcion1)
					{


					case 1:
						do
						{


							string IDeliminar = "";
							cout << "ingrese el nombre del pago a eliminar" << endl;
							cin >> IDeliminar;
							Lista4.Eliminar(IDeliminar);
							cout << "Desea eliminar mas pagos? (1 para si/0 para no)" << endl;
							cin >> opcionEliminar;
						} while (opcionEliminar == 1);
						break;

					case 2:
						do
						{
							string IDbuscar = "";
							cout << "ingrese el nombre del pago a Buscar" << endl;
							cin >> IDbuscar;
							Lista4.Buscar(IDbuscar);
							cout << "Desea buscar mas pagos? (1 para si/0 para no)" << endl;
							cin >> opcionBuscar;
						} while (opcionBuscar == 1);
						break;

					case 3:
						Lista4.Guardar();
						cout << "La lista se guardo exitosamente" << endl;
						break;


					}

				} while (opcion1 != 4);

		}










		
	} while (opcion != 5);

}