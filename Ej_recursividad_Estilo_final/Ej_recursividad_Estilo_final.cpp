#include <iostream>
#include "Superheroe.h"
#include "Escuadron.h"

int main()
{
    Superheroe h1(1234, "Iron man", 70);
    Superheroe h2(1456, "Doctor strange", 100);
    Superheroe h3(1367, "Captain america", 60);

    Escuadron escuadron;
    escuadron.agregarheore(h1);
    escuadron.agregarheore(h2);
    escuadron.agregarheore(h3);

    std::cout << h1;
    std::cout << h2;
    std::cout << h3;

    std::cout << "-----simulando los ataques----";
    h1.recibirAtaque(30);
    std::cout << "\nDespues del ataque El heroe :  " << h1;
    h2.recibirAtaque(20);
    std::cout << "t\nDespues del ataque: El heroe " << h2;
    h3.recibirAtaque(10);
    std::cout << "t\nDespues del ataque : El heroe " << h3;

    return 0;

    

}


