#pragma once

#include "Samochod.h"
#include <string>
#include <iostream>

class SamochodCiezarowy : public Samochod {

    private:
    double _ladownosc;

    public:

    /** @brief Konstruktor klasy SamochodCiezarowy
    *
    * Przypisywanie wartosci.
    *
    * @param[in] marka  marka samochodu
    * @param[in] model  model samochodu
    * @param[in] rokProdukcji  rok produkcji
    * @param[in] ladownosc  ladownosc
    */
    SamochodCiezarowy(std::string marka, std::string model, unsigned int rokProdukcji, double ladownosc);
    /** @brief Wypisywanie parametrow samochodu

    */
    void Prezentuj();
};