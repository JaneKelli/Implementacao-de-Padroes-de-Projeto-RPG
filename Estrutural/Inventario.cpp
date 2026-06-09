#include "Inventario.h"

std::string ItemBloco::getNome(){return "Item Desconhecido";}
int ItemBloco::getTamanhoEmBlocos(){return 1;}

std::string EspadaComum::getNome(){return "Espada Curta";}
int EspadaComum::getTamanhoEmBlocos(){return 2;}

std::string ArmaduraPesadaExterna::getNomeDaArmadura(){return "Armadura de Placas de Paladino";}
double ArmaduraPesadaExterna::getPesoEmKg(){return 15.0;}

AdaptadorItemKg::AdaptadorItemKg(ArmaduraPesadaExterna* armadura){
    this->armaduraExterna = armadura;
}

std::string AdaptadorItemKg::getNome(){
    return armaduraExterna->getNomeDaArmadura();
}

int AdaptadorItemKg::getTamanhoEmBlocos(){
    double kg = armaduraExterna->getPesoEmKg();
    return static_cast<int>(kg / 5);
}

Inventario::Inventario(int limiteDeBlocos){
    this->espacoMaximo = limiteDeBlocos;
    this->espacoOcupado = 0;
}

void Inventario::tentarAdicionarItem(ItemBloco* item){
    int blocosDoItem = item->getTamanhoEmBlocos();
    
    std::cout << "\n[ACAO]: Armazenar -> \"" << item->getNome() << "\"" << std::endl;
    std::cout << "+---------------------------------------------------------+" << std::endl;
    std::cout << "| Tamanho do Objeto: " << blocosDoItem << " bloco(s)                             |" << std::endl;

    if (espacoOcupado + blocosDoItem <= espacoMaximo){
        espacoOcupado += blocosDoItem;
        std::cout << "| Status:            [ OK: ITEM GUARDADO COM SUCESSO ]    |" << std::endl;
    }else{
        int falta = (espacoOcupado + blocosDoItem) - espacoMaximo;
        std::cout << "| Status:            [ ERRO: ESPACO INSUFICIENTE ]        |" << std::endl;
        std::cout << "| Alerta do Sistema: Libere pelo menos " << falta << " bloco(s) de espaco. |" << std::endl;
    }
    
    //barra de carregamento simples
    std::cout << "| Capacidade:        [";
    for (int i = 1; i <= espacoMaximo; i++){
        if (i <= espacoOcupado) std::cout << "X";
        else std::cout << ".";
    }
    std::cout << "] " << espacoOcupado << "/" << espacoMaximo << " blocos         |" << std::endl;
    std::cout << "+---------------------------------------------------------+" << std::endl;
}