#include "../include/Taxi.h"

Taxi::Taxi(std::string marka, std::string model, unsigned int rokProdukcji, double stawka)
: Samochod(marka, model, rokProdukcji), _stawka(stawka)
{



}
void Taxi::Prezentuj() {

    std::cout << "Taxi: " << _marka << " " << _model << " ("
    << _rokProdukcji << "), " << "stawka: " << _stawka << " zl/km"<< std::endl;

}