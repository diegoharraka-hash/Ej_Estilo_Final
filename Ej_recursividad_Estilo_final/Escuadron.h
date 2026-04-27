#pragma once
#include "Superheroe.h"
class Escuadron
{
private:
	Superheroe* miembros; // puntero al array dinamico
	int cantidad; // cuantos herores hay actualmente
public:
	Escuadron() : miembros(nullptr), cantidad(0) { // inicio vacio

	}
	~Escuadron() {
		delete[] miembros;
	}
	void agregarheore(const Superheroe& heroe) {
		Superheroe* nuevo = new Superheroe[cantidad + 1]; // creamos el array
		for (int i = 0; i < cantidad; i++) { // copiamos los existentes
			nuevo[i] = miembros[i];
		}
		nuevo[cantidad] = heroe;
		delete[] miembros;
		miembros = nuevo;
		cantidad++;

	}

	



	

};

