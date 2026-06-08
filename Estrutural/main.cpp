#include "Inventario.h"

int main(){
    std::cout << "--- SISTEMA DE INVENTARIO (Adapter Dividido) ---" << std::endl;

    //Daniel o Paladino começa com limite de 10 blocos
    Inventario* inventarioDaniel = new Inventario(10);

    //adicionando item nativo
    ItemBloco* espada = new EspadaComum();
    inventarioDaniel->tentarAdicionarItem(espada);

    //encontrando e adaptando a armadura externa de 15Kg para o sistema de blocos
    ArmaduraPesadaExterna* armaduraPaladino = new ArmaduraPesadaExterna();
    ItemBloco* adaptador = new AdaptadorItemKg(armaduraPaladino);
    inventarioDaniel->tentarAdicionarItem(adaptador);

    //limpeza dos dados na memoria
    delete inventarioDaniel;
    delete espada;
    delete armaduraPaladino;
    delete adaptador;

    return 0;
}