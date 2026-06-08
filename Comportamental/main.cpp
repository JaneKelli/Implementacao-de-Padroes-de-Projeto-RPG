#include "AcaoRPG.h"
#include <ctime>

int main(){
    srand(time(0)); //inicializa os dados aleatorios

    std::cout << "--- SISTEMA DE RPG ADAPTAVEL (Strategy Dividido) ---" << std::endl;

    //cracao das estrategias
    EstrategiaAcao* cura = new AcaoCura();
    EstrategiaAcao* persuasao = new AcaoPersuasao();
    EstrategiaAcao* ataque = new AcaoAtaque();
    EstrategiaAcao* resistencia = new AcaoResistencia();

    //criacao de personagens
    Personagem* maga = new Personagem("Jane a Maga");
    Personagem* paladino = new Personagem("Daniel o Paladino");

    //simulacao dos turnos
    maga->definirProximaAcao(ataque);
    maga->agir();

    paladino->definirProximaAcao(persuasao);
    paladino->agir();

    maga->definirProximaAcao(resistencia);
    maga->agir();

    //limpeza de dados na memoria
    delete cura;
    delete persuasao;
    delete ataque;
    delete resistencia;
    delete maga;
    delete paladino;

    return 0;
}