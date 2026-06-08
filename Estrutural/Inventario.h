#ifndef INVENTARIO_H
#define INVENTARIO_H

#include <iostream>
#include <string>

//interface esperada pelo jogo(sistema de blocos)
class ItemBloco{
public:
    virtual ~ItemBloco() = default;
    virtual std::string getNome();
    virtual int getTamanhoEmBlocos();
};

//item nativo do jogo
class EspadaComum : public ItemBloco{
public:
    std::string getNome() override;
    int getTamanhoEmBlocos() override;
};

// classe externa incompativel(utiliza quilos)
class ArmaduraPesadaExterna{
public:
    std::string getNomeDaArmadura();
    double getPesoEmKg();
};

//adaptador
class AdaptadorItemKg : public ItemBloco{
private:
    ArmaduraPesadaExterna* armaduraExterna;

public:
    AdaptadorItemKg(ArmaduraPesadaExterna* armadura);
    std::string getNome() override;
    int getTamanhoEmBlocos() override; // Onde a conversão será declarada
};

//gerenciador do inventario
class Inventario{
private:
    int espacoMaximo;
    int espacoOcupado;

public:
    Inventario(int limiteDeBlocos);
    void tentarAdicionarItem(ItemBloco* item);
};

#endif