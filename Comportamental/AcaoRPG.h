#ifndef ACAORPG_H
#define ACAORPG_H

#include <iostream>
#include <string>

//interface comum para as acoes
class EstrategiaAcao{
public:
    virtual ~EstrategiaAcao() = default;
    virtual void executar() = 0;
};

//estrategia de cura
class AcaoCura : public EstrategiaAcao{
public:
    void executar() override; 
};

//estrategia de persuasao
class AcaoPersuasao : public EstrategiaAcao{
public:
    void executar() override;
};

//estrategia de ataque
class AcaoAtaque : public EstrategiaAcao{
public:
    void executar() override;
};

//estrategia de resistencia
class AcaoResistencia : public EstrategiaAcao{
public:
    void executar() override;
};

//contexto(O Personagem do Jogo)
class Personagem{
private:
    std::string nome;
    EstrategiaAcao* acaoAtual; //variavel que aponta para a estrategia

public:
    Personagem(std::string nomeDoJogador); //construtor
    void definirProximaAcao(EstrategiaAcao* novaAcao);
    void agir();
};

#endif