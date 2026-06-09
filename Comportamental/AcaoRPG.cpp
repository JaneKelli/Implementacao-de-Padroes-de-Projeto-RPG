#include "AcaoRPG.h"
#include <cstdlib>
#include <iomanip>

void AcaoCura::executar() {
    int resultadoDado = (rand() % 8) + 1;
    std::cout << "+---------------------------------------------------+" << std::endl;
    std::cout << "| [ACAO: CURA] Usou magia ou curativos sagrados!   |" << std::endl;
    std::cout << "| Dado Rolado: D8                                  |" << std::endl;
    std::cout << "| Resultado: " << resultadoDado << " pontos de vida recuperados!      |" << std::endl;
    std::cout << "+---------------------------------------------------+" << std::endl;
}

void AcaoPersuasao::executar() {
    int resultadoDado = (rand() % 20) + 1;
    std::cout << "+---------------------------------------------------+" << std::endl;
    std::cout << "| [ACAO: PERICIA] Tentou convencer o guarda local.  |" << std::endl;
    std::cout << "| Dado Rolado: D20                                  |" << std::endl;
    std::cout << "| Resultado:   " << std::setw(2) << resultadoDado;
    if (resultadoDado >= 12) {
        std::cout << " [ SUCESSO! O guarda cedeu ]       |" << std::endl;
    } else {
        std::cout << " [ FALHA! O guarda desconfiou ]    |" << std::endl;
    }
    std::cout << "+---------------------------------------------------+" << std::endl;
}

void AcaoAtaque::executar() {
    int resultadoDado = (rand() % 12) + 1;
    std::cout << "+---------------------------------------------------+" << std::endl;
    std::cout << "| [ACAO: ATAQUE] Brandiu a arma contra o alvo!      |" << std::endl;
    std::cout << "| Dado Rolado: D12                                  |" << std::endl;
    std::cout << "| Resultado:   " << resultadoDado << " de dano fisico desferido!         |" << std::endl;
    std::cout << "+---------------------------------------------------+" << std::endl;
}

void AcaoResistencia::executar() {
    int resultadoDado = (rand() % 6) + 1;
    std::cout << "+---------------------------------------------------+" << std::endl;
    std::cout << "| [ACAO: DEFESA] O inimigo contra-atacou!           |" << std::endl;
    std::cout << "| Dado Rolado:  D6                                  |" << std::endl;
    std::cout << "| Resultado:    " << resultadoDado;
    if (resultadoDado >= 4) {
        std::cout << " [ MITIGADO! Dano minimo ]         |" << std::endl;
    } else {
        std::cout << " [ TOMOU CHEIO! Dano critico ]     |" << std::endl;
    }
    std::cout << "+---------------------------------------------------+" << std::endl;
}

Personagem::Personagem(std::string nomeDoJogador) {
    this->nome = nomeDoJogador;
    this->acaoAtual = nullptr;
}

void Personagem::definirProximaAcao(EstrategiaAcao* novaAcao) {
    this->acaoAtual = novaAcao;
}

void Personagem::agir() {
    if (acaoAtual != nullptr) {
        std::cout << "\n>> TURNO: " << nome << std::endl;
        acaoAtual->executar();
    } else {
        std::cout << "[AVISO]: " << nome << " esta paralisado e nao escolheu acao!" << std::endl;
    }
}