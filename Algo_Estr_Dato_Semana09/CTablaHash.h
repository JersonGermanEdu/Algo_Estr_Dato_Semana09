#pragma once
#include <iostream>
#include <vector>
#include <unordered_map>
#include "CEstudiante.h"

// Tabla Hash
//	En la que se resuelve las colisiones por encadenamiento (hashing abierto)
// Usa "Lista" para cada posicion de la estructura hash
class CTablaHash
{
private:
	int TAM = 10;	//	tamanio de la tabla, cantidad de registros que soportara la tabla
	vector<list<CEstudiante>> tabla;	//	Esta es la tabla HASH
public:
	CTablaHash() {
		tabla.resize(TAM);
	}
	~CTablaHash() {}

	// Implementar la funcíon hash
	int hash(string codigo) {
		int suma = 0;
		for (char c : codigo) {	//	Recorrer el string letra por letra, cada letra es un numero ascii
			suma += c;
		}
		return suma % TAM;
	}

	//	Insertar un Estudiante a la tabla Hash
	void insertarEstudiante(CEstudiante e) {
		int pos = hash(e.getCodigo());	// LO que tengo que hashear es el codigo del estudiante
		tabla[pos].push_back(e);	//	Almacenando en una lista horizontal
	}

	//	Buscar un elemento, obviamente tiene que ser por codigo
	void buscaEstudiante(string codigo) {
		int pos = hash(codigo);
		for (auto e : tabla[pos])
		{
			if (e.getCodigo() == codigo) {
				cout << "Estudiante encontrado : " << endl;
				e.imprimeEstudiante();
				return;
			}
		}
		cout << "Estudiante no encontrado!" << endl;
	}

	void eliminaEstudiante(string codigo) {
		int pos = hash(codigo);
		auto &lista = tabla[pos];
		for (auto it = lista.begin(); it != lista.end(); ++it) {	// it es un puntero

			if (it->getCodigo() == codigo) {
				lista.erase(it);
				cout << "Estudiante eliminado : pos "<< pos <<endl;
				return;
			}
		}
	}

	void imprimirTabla() {
		for (size_t i = 0; i < TAM; i++)
		{
			cout << "Posicion : " << i << " :\n";
			for (auto e : tabla[i]) {
				e.imprimeEstudiante();
			}
		}
	}

};


