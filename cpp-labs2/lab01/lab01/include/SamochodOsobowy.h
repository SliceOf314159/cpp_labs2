#pragma once

#include "Samochod.h"
#include <string>
#include <iostream>

class SamochodOsobowy : public Samochod {

    private:
    unsigned int _liczbaPasazerow;

    public:
    /** @brief Konstruktor klasy SamochodOsobowy
    *
    * Przypisywanie wartosci.
    *
    * @param[in] marka  marka samochodu
    * @param[in] model  model samochodu
    * @param[in] rokProdukcji  rok produkcji
    * @param[in] liczbaPasazerow  liczbaPasazerow
    */
    SamochodOsobowy(std::string marka, std::string model, unsigned int rokProdukcji, unsigned int liczbaPasazerow);

    /** @brief Wypisywanie parametrow samochodu

    */
    void Prezentuj();
};