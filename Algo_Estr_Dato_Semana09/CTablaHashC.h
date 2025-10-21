#pragma once

#include <iostream>
#include <vector>
#include "CEstudiante.h"

//Tabla hash
//En la que se resuelve las colisiones por sondeo lineal (hashing cerrado)
//Si hay una colision, buscar un espacio posterior vacio, guardar la distancia
//desde posicion hash generado hasta la posicion real (vacio)
class CTablaHash
{
private:
	int TAM = 13;//tamanio de la tabla, cantidad de registros que soportara la tabla
	vector<CEstudiante> tabla; //Esta es la tabal hash
public:
	CTablaHash() {
		tabla.resize(TAM); //Actualizamos el tamanio de la tabla a TAM
	}
	~CTablaHash() {}

	//Implementar la funcion HASH
	int hash(string codigo) {
		int h = 5381;
		for (char c : codigo) { //recorrer el string letra por letra, cada letra es un numero ascci
			h = ((h << 5) + h) + c;//h*33+c
		}
		return h % TAM;
	}

	//insertar un Estudiante a la tabal HASh
	void insertaEstudiante(CEstudiante e) {
		int pos = hash(e.getCodigo()); //LO que tengo que hashear es el codigo del estudiante
		int original = pos;
		int brecha = 0;

		while (tabla[pos].getOcupado() && !tabla[pos].getBorrado() && tabla[pos].getCodigo() != e.getCodigo())
		{
			++brecha;
			pos = (original + brecha) % TAM;
			if (brecha >= TAM)
			{
				cout << "La tabla hash esta llena, no hay espacio para uno más!" << endl;
				return;
			}
		}
		//asignar
		tabla[pos] = e; //agregamos al estudiante
		tabla[pos].setOcupado(true);
		tabla[pos].setBorrado(false);
		cout << "Estudiante insertado correctamente!" << endl;
	}

	//Buscar un elemento, obviamente tiene que ser por codigo
	void buscaEstudiante(string codigo) {
		int pos = hash(codigo);
		int original = pos;
		int brecha = 0;

		while (tabla[pos].getOcupado())
		{
			if (!tabla[pos].getBorrado() && tabla[pos].getCodigo() == codigo)
			{
				cout << "Estudiante encontrado!" << endl;
				tabla[pos].imprimeEstudiante();
				return;
			}
			pos = (original + ++brecha);
			pos = pos % TAM;
			if (brecha > TAM)
			{
				break; //rompe el bucle
			}
		}
		cout << "Estudiante no encontrado!" << endl;
	}

	void eliminaEstudiante(string codigo) {
		int pos = hash(codigo);
		int original = pos;
		int brecha = 0;

		while (tabla[pos].getOcupado())
		{
			if (!tabla[pos].getBorrado() && tabla[pos].getCodigo() == codigo)
			{
				tabla[pos].setBorrado(true);
				cout << "Estudiante eliminado!" << endl;
				return;
			}
			pos = (original + ++brecha);
			pos = pos % TAM;
			if (brecha > TAM)
			{
				break; //rompe el bucle
			}
		}
		cout << "Estudiante no encontrado!" << endl;
	}


	void imprimirTabla() {
		for (size_t i = 0; i < TAM; i++)
		{
			cout << "Posicion : " << i << " :\n";
			if (tabla[i].getOcupado() && !tabla[i].getBorrado())
			{
				tabla[i].imprimeEstudiante();
			}
			else {
				cout << "Vacio\n";
			}
		}
		cout << "_________________________________\n";
	}
	void menu() {

	}

	void gestion() {

	}
};