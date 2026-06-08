#include "Invocacao.h"

//implementacao do comportamento de cada monstro
void SlimeFloresta::surgir(){
    std::cout << "[SLIME]: Uma geleia verde inofensiva pula das folhas. (Nivel de Dificuldade: Baixo)" << std::endl;
}

void PirataFantasma::surgir(){
    std::cout << "[PIRATA FANTASMA]: Um espectro surge da nevoa do mar com uma espada! (Nivel de Dificuldade: Medio)" << std::endl;
}

void Leviata::surgir(){
    std::cout << "[LEVIATA]: As aguas se abrem! Uma criatura colossal emerge das profundezas! (Nivel de Dificuldade: Alto)" << std::endl;
}

void DemonioChamas::surgir(){
    std::cout << "[DEMONIO DE CHAMAS]: Um ser feito de puro fogo e lava ruge no escuro! (Nivel de Dificuldade: Alto)" << std::endl;
}

//implementacao do Factory Method da Fabrica
Monstro* GeradorMonstro::criarMonstroParaCenario(Cenario local, Dificuldade nivel){
    if (local == OCEANO){
        if (nivel == DIFICIL) return new Leviata();
        return new PirataFantasma();
    }
    if (local == SUBTERRANEO){
        if (nivel == DIFICIL) return new DemonioChamas();
    }
    return new SlimeFloresta(); //monstro padrao caso nao caia nos outros
}

//implementacao da rotina de spawn
void GeradorMonstro::spawnInimigo(Cenario local, Dificuldade nivel){
    std::cout << "Carregando mapa... Verificando progresso da campanha..." << std::endl;
    Monstro* inimigo = criarMonstroParaCenario(local, nivel);
    inimigo->surgir();
    delete inimigo; //deleta o monstro criado apos o uso
}