#include "Inventario.h"

//implementacao basica do item padrao
std::string ItemBloco::getNome() {return "Item Padrao";}
int ItemBloco::getTamanhoEmBlocos() {return 1;}

//implementacao da espada Comum(nativa)
std::string EspadaComum::getNome() {return "Espada Curta";}
int EspadaComum::getTamanhoEmBlocos() {return 2;}

//implementacao da armadura externa(incompativel)
std::string ArmaduraPesadaExterna::getNomeDaArmadura(){return "Armadura de Placas do Paladino";}
double ArmaduraPesadaExterna::getPesoEmKg() {return 15.0;}

//implementacao do ADAPTADOR
AdaptadorItemKg::AdaptadorItemKg(ArmaduraPesadaExterna* armadura){
    this->armaduraExterna = armadura;
}

std::string AdaptadorItemKg::getNome(){
    return armaduraExterna->getNomeDaArmadura();
}

int AdaptadorItemKg::getTamanhoEmBlocos(){
    double kg = armaduraExterna->getPesoEmKg();
    //traducao de Kg para blocos(cada 5kg ocupam 1 bloco)
    int blocosConvertidos = static_cast<int>(kg / 5);
    return blocosConvertidos;
}

//implementacao da logica do inventario
Inventario::Inventario(int limiteDeBlocos){
    this->espacoMaximo = limiteDeBlocos;
    this->espacoOcupado = 0;
}

void Inventario::tentarAdicionarItem(ItemBloco* item){
    int blocosDoItem = item->getTamanhoEmBlocos();
    std::cout << "\nTentando adicionar: " << item->getNome() << " (" << blocosDoItem << " blocos)" << std::endl;

    if (espacoOcupado + blocosDoItem <= espacoMaximo){
        espacoOcupado += blocosDoItem;
        std::cout << "-> SUCESSO! Espaco atual do inventario: " << espacoOcupado << "/" << espacoMaximo << " blocos." << std::endl;
    }else{
        int espacoNecessario = (espacoOcupado + blocosDoItem) - espacoMaximo;
        std::cout << "-> NAO HA ESPACO! O inventario esta cheio." << std::endl;
        std::cout << "-> [Sugestao do Jogo]: Para carregar este item, voce precisa descartar objetos que somem " 
                  << espacoNecessario << " bloco(s)!" << std::endl;
    }
}