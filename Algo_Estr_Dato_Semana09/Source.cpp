#include <iostream>
#include "CTablaHashC.h"


int main() {
	
	/*CTablaHash tablah;
	tablah.insertarEstudiante(CEstudiante("78987678", "Ana", "Ingenieria en Ciencia de Datos"));
	tablah.insertarEstudiante(CEstudiante("76543456", "Pepe", "Ingenieria en Inteligencia Artificial"));
	tablah.insertarEstudiante(CEstudiante("78909876", "Lucia", "Ingenieria en Comoputacion"));
	tablah.insertarEstudiante(CEstudiante("73456899", "Aitana", "Ingenieria en Software"));
	tablah.insertarEstudiante(CEstudiante("72345676", "Belinda", "Ingenieria Matematica"));
	tablah.insertarEstudiante(CEstudiante("71093485", "Lucas", "Ingenieria Estadistica"));
	tablah.insertarEstudiante(CEstudiante("71093485", "Eitan", "Ingenieria Mecatronica"));*/
		
	CTablaHash tablah;
	tablah.insertaEstudiante(CEstudiante("26702558", "Ana", "Ingenieria en Ciencia de Datos"));
	tablah.insertaEstudiante(CEstudiante("26702559", "Pepe", "Ingenieria Artificial"));
	tablah.insertaEstudiante(CEstudiante("26702560", "Lucia", "Ingenieria en Computacion"));
	tablah.insertaEstudiante(CEstudiante("26702580", "Aitana", "Ingenieria en Software"));
	tablah.insertaEstudiante(CEstudiante("26702581", "Belinda", "Ingenieria Matamatica"));
	tablah.insertaEstudiante(CEstudiante("26702582", "Lucas", "Ingenieria Estadistica"));
	tablah.insertaEstudiante(CEstudiante("26702582", "Eitan", "Ingenieria Mecatronica"));
	tablah.imprimirTabla();
	//system("cls");
	tablah.buscaEstudiante("26702580");
	tablah.eliminaEstudiante("26702580");
	tablah.imprimirTabla();

	system("pause>>null");
	return 0;
}