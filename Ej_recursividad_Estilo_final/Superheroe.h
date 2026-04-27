#pragma once
#include <iostream>
#include <string>
class Superheroe
{
private:
	int id;
	std::string alias;
	int energia;

public:
	Superheroe(int id, std::string alias, int energia) : id(id), alias(alias), energia(energia) { // constructor parametrizado , es aquel que acepta uno o mas parametros.

	}
	// getters 
	int getId() const {
		return id;
	}
	std::string getalias() const {
		return alias;
	}
	int getenergia() const {
		return energia;
	}
	// Setters
	void setid(int id ) {
		this->id = id;
	}
	void setalias(std::string alias) {
		this->alias = alias;
	}
	void setenergia(int energia) {
		this->energia = energia;
	}
	// Metodo Recibir ataque 
	void recibirAtaque(int danio) {
		energia-= danio;
		if (energia < 0) {
			energia == 0;
			throw std::runtime_error("Error , la enrgia no puede ser 0");
		}
	}
	friend std::ostream& operator << (std::ostream& os, const Superheroe& s) {
		os << "\n ID : " << s.id << std::endl;
		os << "\n Alias : " << s.alias << std::endl;
		os<< " \n Energia :  " << s.energia << std::endl;

		return os;
	}
	Superheroe() : id(0), alias(""), energia(0) {

	}

};

