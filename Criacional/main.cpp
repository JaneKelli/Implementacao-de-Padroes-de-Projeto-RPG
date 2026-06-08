#include "Invocacao.h"

int main(){
    std::cout << "--- GERADOR DE MONSTROS ADAPTAVEL (Factory Method Dividido) ---" << std::endl;

    GeradorMonstro* diretorDoJogo = new GeradorMonstro();

    std::cout << "\n[Explorando a Floresta Inicial]:" << std::endl;
    diretorDoJogo->spawnInimigo(FLORESTA, FACIL);

    std::cout << "\n[Navegando em alto mar no fim do jogo]:" << std::endl;
    diretorDoJogo->spawnInimigo(OCEANO, DIFICIL);

    delete diretorDoJogo;
    return 0;
}