#include "Invocacao.h"
#include <iomanip>

void SlimeFloresta::surgir(){
    std::cout << "| [INIMIGO] Slime da Floresta                                        |" << std::endl;
    std::cout << "| [SITUACAO] Uma geleia verde inofensiva salta dos arbustos!         |" << std::endl;
    std::cout << "| [PERIGO]  Nivel de Dificuldade: Baixo *                            |" << std::endl;
}

void PirataFantasma::surgir(){
    std::cout << "| [SITUACAO] Um fantasma surge da nevoa com uma cimitarra!           |" << std::endl;
    std::cout << "| [INIMIGO] Pirata Espectral                                         |" << std::endl;
    std::cout << "| [PERIGO]  Nivel de Dificuldade: Medio **                           |" << std::endl;
}

void Leviata::surgir(){
    std::cout << "| [SITUACAO] As aguas se abrem e dela emerge uma criatura colossal!  |" << std::endl;
    std::cout << "| [INIMIGO] Leviata Ancestral                                        |" << std::endl;
    std::cout << "| [PERIGO]  Nivel de Dificuldade: Alto ***                           |" << std::endl;
}

void DemonioChamas::surgir(){
    std::cout << "| [SITUACAO] Rachaduras de lava se abrem sob os seus pes!            |" << std::endl;
    std::cout << "| [INIMIGO] Demonio de Infinitas Chamas                              |" << std::endl;
    std::cout << "| [PERIGO] Nivel de Dificuldade: Alto ***                            |" << std::endl;
}

Monstro* GeradorMonstro::criarMonstroParaCenario(Cenario local, Dificuldade nivel){
    if (local == OCEANO){
        if (nivel == DIFICIL) return new Leviata();
        return new PirataFantasma();
    }
    if (local == SUBTERRANEO) {
        if (nivel == DIFICIL) return new DemonioChamas();
    }
    return new SlimeFloresta();
}

void GeradorMonstro::spawnInimigo(Cenario local, Dificuldade nivel){
    std::cout << "\n.::         SISTEMA DO MESTRE: GERANDO ENCONTRO ALEATORIO          ::." << std::endl;
    std::cout << "+--------------------------------------------------------------------+" << std::endl;
    Monstro* inimigo = criarMonstroParaCenario(local, nivel);
    inimigo->surgir();
    delete inimigo;
    std::cout << "+--------------------------------------------------------------------+" << std::endl;
}