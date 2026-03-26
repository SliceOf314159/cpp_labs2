#include "../include/SamochodOsobowy.h"

SamochodOsobowy::SamochodOsobowy(std::string marka, std::string model, unsigned int rokProdukcji, unsigned int liczbaPasazerow)
: Samochod(marka, model, rokProdukcji), _liczbaPasazerow(liczbaPasazerow)
{



}

void SamochodOsobowy::Prezentuj() {

    std::cout << "Samochod Osobowy: " << _marka << " " << _model << " ("
    << _rokProdukcji << "), " << "pasazerowie: " << _liczbaPasazerow<< std::endl;

}