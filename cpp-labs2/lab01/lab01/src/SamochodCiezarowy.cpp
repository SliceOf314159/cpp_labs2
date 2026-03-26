#include "../include/SamochodCiezarowy.h"

SamochodCiezarowy::SamochodCiezarowy(std::string marka, std::string model, unsigned int rokProdukcji, double ladownosc)
: Samochod(marka, model, rokProdukcji), _ladownosc(ladownosc)
{

}

void SamochodCiezarowy::Prezentuj() {

    std::cout << "Samochod Ciezarowy: " << _marka << " " << _model << " ("
    << _rokProdukcji << "), " << "ladownosc: " << _ladownosc << " t"<< std::endl;

}