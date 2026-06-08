#ifndef INVOCACAO_H
#define INVOCACAO_H

#include <iostream>
#include <string>

//definicao dos cenarios e niveis dificuldade
enum Cenario {FLORESTA, OCEANO, PANTANO, SUBTERRANEO, VILAREJO};
enum Dificuldade {FACIL, MEDIO, DIFICIL};

//interface comum de todos os monstros
class Monstro{
public:
    virtual ~Monstro() = default;
    virtual void surgir() = 0;
};

//monstros
class SlimeFloresta : public Monstro{
public:
    void surgir() override;
};

class PirataFantasma : public Monstro{
public:
    void surgir() override;
};

class Leviata : public Monstro{
public:
    void surgir() override;
};

class DemonioChamas : public Monstro{
public:
    void surgir() override;
};

//classe Fabrica(gerador do jogo)
class GeradorMonstro{
public:
    //Factory Method que decide qual monstro criar
    Monstro* criarMonstroParaCenario(Cenario local, Dificuldade nivel);
    
    //funcao que gerencia o spawn no mapa
    void spawnInimigo(Cenario local, Dificuldade nivel);
};

#endif