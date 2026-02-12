#include <iostream>
#include <cstdlib>
#include <ctime>

struct Personagem {
    int vida;
    int ataque;
};

void atacar(Personagem &atacante, Personagem &defensor) {
    int dano = rand() % atacante.ataque + 1;
    defensor.vida -= dano;

    if (defensor.vida < 0) {
        defensor.vida = 0;
    }

    std::cout << "Dano causado: " << dano << "\n";
}

void mostrarStatus(const Personagem &heroi, const Personagem &monstro) {
    std::cout << "Heroi vida: " << heroi.vida << "\n";
    std::cout << "Monstro vida: " << monstro.vida << "\n";
}

int main() {
    srand(time(NULL));
    bool turnoDoHeroi = rand() % 2;

if (turnoDoHeroi) {
    std::cout << "O heroi comeca!\n";
} else {
    std::cout << "O monstro comeca!\n";
}

    Personagem heroi{100, 10};
    Personagem monstro{100, 10};

    int turno = 1;

    while (heroi.vida > 0 && monstro.vida > 0) {

        std::cout << "Turno " << turno << "\n";

        if (turnoDoHeroi) {
	atacar(heroi,monstro);
	} else {
	atacar(monstro, heroi);

        }

	mostrarStatus(heroi, monstro);	


	turnoDoHeroi = !turnoDoHeroi; // alterna turno
	turno++;

       
    }

    if (heroi.vida > 0) {
        std::cout << "O heroi venceu!\n";
    } else {
        std::cout << "O monstro venceu!\n";
    }

    return 0;
}


