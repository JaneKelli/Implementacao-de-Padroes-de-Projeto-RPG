#include "AcaoRPG.h"
#include <cstdlib> //para o rand()

//cura
void AcaoCura::executar(){
    int resultadoDado = (rand() % 8) + 1;
    std::cout << "[CURA]: Usou magia ou curativos! Rolando um D8..." << std::endl;
    std::cout << "-> Resultado do dado: " << resultadoDado << " pontos de vida recuperados!" << std::endl;
}

//persuasao
void AcaoPersuasao::executar(){
    int resultadoDado = (rand() % 20) + 1;
    std::cout << "[PERICIA]: Tentou convencer o guarda! Rolando um D20..." << std::endl;
    std::cout << "-> Resultado do dado: " << resultadoDado;
    if (resultadoDado >= 12) {
        std::cout << " (SUCESSO! O guarda acreditou)." << std::endl;
    } else {
        std::cout << " (FALHA! O guarda achou suspeito)." << std::endl;
    }
}

//ataque
void AcaoAtaque::executar(){
    int resultadoDado = (rand() % 12) + 1;
    std::cout << "[ATAQUE]: Brandiu a arma! Rolando um D12..." << std::endl;
    std::cout << "-> Resultado do dado: " << resultadoDado << " de dano desferido!" << std::endl;
}

//resistencia
void AcaoResistencia::executar(){
    int resultadoDado = (rand() % 6) + 1;
    std::cout << "[RESISTENCIA]: O inimigo atacou! Rolando um D6 para defender/resistir..." << std::endl;
    std::cout << "-> Resultado do dado: " << resultadoDado;
    if (resultadoDado >= 4) {
        std::cout << " (SUCESSO! Voce mitigou a maior parte do dano)." << std::endl;
    } else {
        std::cout << " (FALHA! O golpe te acertou em cheio)." << std::endl;
    }
}

//personagem(construtor)
Personagem::Personagem(std::string nomeDoJogador){
    this->nome = nomeDoJogador;
    this->acaoAtual = nullptr;
}

//mudar a acao
void Personagem::definirProximaAcao(EstrategiaAcao* novaAcao){
    this->acaoAtual = novaAcao;
}

//personagem agir
void Personagem::agir(){
    if (acaoAtual != nullptr){
        std::cout << "\n=== Turno de " << nome << " ===" << std::endl;
        acaoAtual->executar();
    }else{
        std::cout << nome << " nao escolheu nenhuma acao ainda!" << std::endl;
    }
}