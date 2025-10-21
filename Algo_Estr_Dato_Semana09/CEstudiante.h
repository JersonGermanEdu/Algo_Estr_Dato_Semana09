#pragma once
#include <iostream>

using namespace std;

class CEstudiante //COMUESTA O COMPLEJA
{
private:
	string codigo;
	string nombre;
	string carrera;
	bool ocupado = false;
	bool borrado = false;

public:
	CEstudiante() {
		codigo = "";
		nombre = "";
		carrera = "";
		ocupado = false;
		borrado = false;
	}

	CEstudiante(string codigo, string nombre, string carrera) {
		this->codigo = codigo;
		this->nombre = nombre;
		this->carrera = carrera;
		ocupado = true;
		borrado = false;
	}

	~CEstudiante() {}

	string getCodigo() {
		return codigo;
	}
	string getNombre() {
		return nombre;
	}
	string getCarrera() {
		return carrera;
	}

	void setOcupado(bool o) {
		ocupado = o;
	}
	bool getOcupado() {
		return ocupado;
	}

	void setBorrado(bool b) {
		borrado = b;
	}

	bool getBorrado() {
		return borrado;
	}

	//cvomportameintos
	void imprimeEstudiante() {
		cout << "Codigo: " << codigo << " Nombre:" << nombre << " Carrera:" << carrera << endl;
	}
};