#include <iostream>
#include <conio.h>
#include <stdlib.h>
#include <vector>
using namespace std;

void menuSuma();
void menuResta();
void menuMultiplicacion();

int main()
{
	system("color 0B");

	int opcion;
	do {
		cout << "-------- ~~~ Proyecto de Matrices ~~~ --------" << endl;
		cout << "1- Suma de Matrices" << endl;
		cout << "2- Resta de Matrices" << endl;
		cout << "3- Multiplicacion de Matrices" << endl;
		cout << "4- Ayuda: Que son las Matrices?" << endl;
		cout << "5- Salir" << endl;
		cout << "Ingrese la opcion que desea realizar: ";
		cin >> opcion;

		switch (opcion)
		{
		case 1:
			menuSuma();
			break;
		case 2:
			menuResta();
			break;
		case 3:
			menuMultiplicacion();
			break;
		default:
			cout << "Opcion no valida, intente de nuevo" << endl;
		}
	} while (opcion != 5);
	system("pause");
	return 0;
}

void menuSuma() {
	system("cls");
	system("color 0B");

	int filas = 0, columnas = 0;
	int** A = nullptr;
	int** B = nullptr;
	int** C = nullptr;

	bool estructuraDefinida = false;
	bool datosIngresados = false;

	int opcion1;

	do {
		cout << "-------- ~~~ Suma de Matrices ~~~ --------" << endl;
		cout << "1- Definir estructura de matrices" << endl;
		cout << "2- Ingresar datos" << endl;
		cout << "3- Mostrar resultado de la suma" << endl;
		cout << "4- Mostrar matrices" << endl;
		cout << "5- Ayuda suma de matrices" << endl;
		cout << "6- Regresar al menu principal" << endl;
		cout << "Ingrese opcion: ";
		cin >> opcion1;

		switch (opcion1) {

		case 1:
			// Liberar memoria previa si existía
			if (estructuraDefinida) {
				for (int i = 0; i < filas; i++) {
					delete[] A[i];
					delete[] B[i];
					delete[] C[i];
				}
				delete[] A;
				delete[] B;
				delete[] C;
			}

			cout << "Filas: ";
			cin >> filas;
			cout << "Columnas: ";
			cin >> columnas;

			A = new int* [filas];
			B = new int* [filas];
			C = new int* [filas];

			for (int i = 0; i < filas; i++) {
				A[i] = new int[columnas];
				B[i] = new int[columnas];
				C[i] = new int[columnas];
			}

			estructuraDefinida = true;
			datosIngresados = false;

			cout << "Estructura creada correctamente.\n";
			system("pause");
			break;

		case 2:
			system("cls");
			if (!estructuraDefinida) {
				cout << "Primero debe definir la estructura.\n";
				system("pause");
				break;
			}

			cout << "--- Matriz A ---\n";
			for (int i = 0; i < filas; i++)
				for (int j = 0; j < columnas; j++) {
					cout << "A[" << i +1 << "][" << j + 1 << "]: ";
					cin >> A[i][j];
				}

			cout << "\n --- Matriz B ---\n";
			for (int i = 0; i < filas; i++)
				for (int j = 0; j < columnas; j++) {
					cout << "B[" << i + 1 << "][" << j + 1 << "]: ";
					cin >> B[i][j];
				}

			datosIngresados = true;
			cout << "Datos ingresados correctamente.\n";
			system("pause");
			break;

		case 3:
			if (!datosIngresados) {
				cout << "Primero debe ingresar los datos.\n";
				system("pause");
				break;
			}

			for (int i = 0; i < filas; i++)
				for (int j = 0; j < columnas; j++)
					C[i][j] = A[i][j] + B[i][j];

			cout << "\n --- Resultado ---\n";
			for (int i = 0; i < filas; i++) {
				for (int j = 0; j < columnas; j++)
					cout << C[i][j] << "\t";
				cout << endl;
			}

			system("pause");
			break;

		case 4:
			if (!datosIngresados) {
				cout << "No hay datos para mostrar.\n";
				system("pause");
				break;
			}

			cout << "\n --- Matriz A ---\n";
			for (int i = 0; i < filas; i++) {
				for (int j = 0; j < columnas; j++)
					cout << A[i][j] << "\t";
				cout << endl;
			}

			cout << "\n --- Matriz B ---\n";
			for (int i = 0; i < filas; i++) {
				for (int j = 0; j < columnas; j++)
					cout << B[i][j] << "\t";
				cout << endl;
			}

			system("pause");
			break;
		case 5:
			cout << "\n ------------------------ ~~ * ~~ ------------------------" << endl;
			cout << "Paso 1: Definir la estructura de las matrices A y B (numero de filas y columnas)." << endl;
			cout << "Paso 2: Ingresar los datos para ambas matrices." << endl;
			cout << "Paso 3: Mostrar el resultado de la suma de las matrices." << endl;
			cout << "Paso 4: Mostrar los datos de las matrices A y B." << endl;
			cout << "Advertencia: Antes de realizar cualquier operacion, asegurese de haber definido la estructura y haber ingresado los datos correctamente." << endl;
			system("pause");
			break;

		case 6:
			break;

		default:
			cout << "Opcion no valida.\n";
			system("pause");
		}

		system("cls");

	} while (opcion1 != 6);

	// Liberar memoria al salir
	if (estructuraDefinida) {
		for (int i = 0; i < filas; i++) {
			delete[] A[i];
			delete[] B[i];
			delete[] C[i];
		}
		delete[] A;
		delete[] B;
		delete[] C;
	}
}

void menuResta() {
	system("cls");
	system("color 0B");

	int filas = 0, columnas = 0;
	int** A = nullptr;
	int** B = nullptr;
	int** C = nullptr;

	bool estructuraDefinida = false;
	bool datosIngresados = false;

	int opcion1;

	do {
		cout << "-------- ~~~ Resta de Matrices ~~~ --------" << endl;
		cout << "1- Definir estructura de matrices" << endl;
		cout << "2- Ingresar datos" << endl;
		cout << "3- Mostrar resultado de la resta" << endl;
		cout << "4- Mostrar matrices" << endl;
		cout << "5- Ayuda resta de matrices" << endl;
		cout << "6- Regresar al menu principal" << endl;
		cout << "Ingrese opcion: ";
		cin >> opcion1;

		switch (opcion1) {

		case 1:
			// Liberar memoria si ya existía una estructura previa
			if (estructuraDefinida) {
				for (int i = 0; i < filas; i++) {
					delete[] A[i];
					delete[] B[i];
					delete[] C[i];
				}
				delete[] A;
				delete[] B;
				delete[] C;
			}

			cout << "Filas: ";
			cin >> filas;
			cout << "Columnas: ";
			cin >> columnas;

			A = new int* [filas];
			B = new int* [filas];
			C = new int* [filas];

			for (int i = 0; i < filas; i++) {
				A[i] = new int[columnas];
				B[i] = new int[columnas];
				C[i] = new int[columnas];
			}

			estructuraDefinida = true;
			datosIngresados = false;

			cout << "Estructura creada correctamente.\n";
			system("pause");
			break;

		case 2:
			system("cls");
			if (!estructuraDefinida) {
				cout << "Primero debe definir la estructura.\n";
				system("pause");
				break;
			}

			cout << "--- Matriz A ---\n";
			for (int i = 0; i < filas; i++)
				for (int j = 0; j < columnas; j++) {
					cout << "A[" << i + 1 << "][" << j + 1 << "]: ";
					cin >> A[i][j];
				}

			cout << "\n--- Matriz B ---\n";
			for (int i = 0; i < filas; i++)
				for (int j = 0; j < columnas; j++) {
					cout << "B[" << i + 1 << "][" << j + 1 << "]: ";
					cin >> B[i][j];
				}

			datosIngresados = true;
			cout << "Datos ingresados correctamente.\n";
			system("pause");
			break;

		case 3:
			if (!datosIngresados) {
				cout << "Primero debe ingresar los datos.\n";
				system("pause");
				break;
			}

			for (int i = 0; i < filas; i++)
				for (int j = 0; j < columnas; j++)
					C[i][j] = A[i][j] - B[i][j];

			cout << "\n--- Resultado de la resta ---\n";
			for (int i = 0; i < filas; i++) {
				for (int j = 0; j < columnas; j++)
					cout << C[i][j] << "\t";
				cout << endl;
			}

			system("pause");
			break;

		case 4:
			if (!datosIngresados) {
				cout << "No hay datos para mostrar.\n";
				system("pause");
				break;
			}

			cout << "\n--- Matriz A ---\n";
			for (int i = 0; i < filas; i++) {
				for (int j = 0; j < columnas; j++)
					cout << A[i][j] << "\t";
				cout << endl;
			}

			cout << "\n--- Matriz B ---\n";
			for (int i = 0; i < filas; i++) {
				for (int j = 0; j < columnas; j++)
					cout << B[i][j] << "\t";
				cout << endl;
			}

			system("pause");
			break;
		case 5:
			cout << "\n------------------------ ~~ * ~~ ------------------------" << endl;
			cout << "Paso 1: Definir la estructura de las matrices A y B (numero de filas y columnas)." << endl;
			cout << "Paso 2: Ingresar los datos para ambas matrices." << endl;
			cout << "Paso 3: Mostrar el resultado de la resta de las matrices." << endl;
			cout << "Paso 4: Mostrar los datos de las matrices A y B." << endl;
			cout << "Advertencia: Antes de realizar cualquier operacion, asegurese de haber definido la estructura y haber ingresado los datos correctamente." << endl;
			system("pause");
			break;

		case 6:
			break;

		default:
			cout << "Opcion no valida.\n";
			system("pause");
		}

		system("cls");

	} while (opcion1 != 5);

	// Liberar memoria al salir del menu
	if (estructuraDefinida) {
		for (int i = 0; i < filas; i++) {
			delete[] A[i];
			delete[] B[i];
			delete[] C[i];
		}
		delete[] A;
		delete[] B;
		delete[] C;
	}
}

void menuMultiplicacion() {
	system("cls");
	system("color 0B");

	int filasA = 0, columnasA = 0;
	int filasB = 0, columnasB = 0;

	int** A = nullptr;
	int** B = nullptr;
	int** C = nullptr;

	bool estructuraDefinida = false;
	bool datosIngresados = false;

	int opcion1;

	do {
		cout << "-------- ~~~ Multiplicacion de Matrices ~~~ --------" << endl;
		cout << "1- Definir estructura de matrices" << endl;
		cout << "2- Ingresar datos" << endl;
		cout << "3- Mostrar resultado de la multiplicacion" << endl;
		cout << "4- Mostrar matrices" << endl;
		cout << "5- Regresar al menu principal" << endl;
		cout << "Ingrese opcion: ";
		cin >> opcion1;

		switch (opcion1) {

		case 1:

			// Liberar memoria previa si existía
			if (estructuraDefinida) {
				for (int i = 0; i < filasA; i++)
					delete[] A[i];
				for (int i = 0; i < filasB; i++)
					delete[] B[i];
				for (int i = 0; i < filasA; i++)
					delete[] C[i];

				delete[] A;
				delete[] B;
				delete[] C;
			}

			cout << "---- Matriz A ----" << endl;
			cout << "Filas A: ";
			cin >> filasA;
			cout << "Columnas A: ";
			cin >> columnasA;

			cout << "---- Matriz B ----" << endl;
			cout << "Filas B: ";
			cin >> filasB;
			cout << "Columnas B: ";
			cin >> columnasB;

			// Validación matemática
			if (columnasA != filasB) {
				cout << "ERROR: No se pueden multiplicar." << endl;
				cout << "Columnas de A deben ser iguales a Filas de B." << endl;
				system("pause");
				break;
			}

			// Reserva dinámica
			A = new int* [filasA];
			for (int i = 0; i < filasA; i++)
				A[i] = new int[columnasA];

			B = new int* [filasB];
			for (int i = 0; i < filasB; i++)
				B[i] = new int[columnasB];

			C = new int* [filasA];
			for (int i = 0; i < filasA; i++)
				C[i] = new int[columnasB];

			estructuraDefinida = true;
			datosIngresados = false;

			cout << "Estructura creada correctamente.\n";
			system("pause");
			break;

		case 2:

			if (!estructuraDefinida) {
				cout << "Primero debe definir la estructura.\n";
				system("pause");
				break;
			}

			cout << "--- Matriz A ---\n";
			for (int i = 0; i < filasA; i++)
				for (int j = 0; j < columnasA; j++) {
					cout << "A[" << i << "][" << j << "]: ";
					cin >> A[i][j];
				}

			cout << "--- Matriz B ---\n";
			for (int i = 0; i < filasB; i++)
				for (int j = 0; j < columnasB; j++) {
					cout << "B[" << i << "][" << j << "]: ";
					cin >> B[i][j];
				}

			datosIngresados = true;
			cout << "Datos ingresados correctamente.\n";
			system("pause");
			break;

		case 3:

			if (!datosIngresados) {
				cout << "Primero debe ingresar los datos.\n";
				system("pause");
				break;
			}

			// Inicializar matriz resultado en 0
			for (int i = 0; i < filasA; i++)
				for (int j = 0; j < columnasB; j++)
					C[i][j] = 0;

			// Algoritmo clásico de multiplicación
			for (int i = 0; i < filasA; i++)
				for (int j = 0; j < columnasB; j++)
					for (int k = 0; k < columnasA; k++)
						C[i][j] += A[i][k] * B[k][j];

			cout << "--- Resultado ---\n";
			for (int i = 0; i < filasA; i++) {
				for (int j = 0; j < columnasB; j++)
					cout << C[i][j] << "\t";
				cout << endl;
			}

			system("pause");
			break;

		case 4:

			if (!datosIngresados) {
				cout << "No hay datos para mostrar.\n";
				system("pause");
				break;
			}

			cout << "--- Matriz A ---\n";
			for (int i = 0; i < filasA; i++) {
				for (int j = 0; j < columnasA; j++)
					cout << A[i][j] << "\t";
				cout << endl;
			}

			cout << "--- Matriz B ---\n";
			for (int i = 0; i < filasB; i++) {
				for (int j = 0; j < columnasB; j++)
					cout << B[i][j] << "\t";
				cout << endl;
			}

			system("pause");
			break;

		case 5:
			break;

		default:
			cout << "Opcion no valida.\n";
			system("pause");
		}

		system("cls");

	} while (opcion1 != 5);

	// Liberar memoria al salir
	if (estructuraDefinida) {

		for (int i = 0; i < filasA; i++)
			delete[] A[i];
		for (int i = 0; i < filasB; i++)
			delete[] B[i];
		for (int i = 0; i < filasA; i++)
			delete[] C[i];

		delete[] A;
		delete[] B;
		delete[] C;
	}
}