#pragma once

#include "Samochod.h"
#include <string>
#include <iostream>

class Taxi : public Samochod {

    private:
    double _stawka;

    public:
    /** @brief Konstruktor klasy Taxi
    *
    * Przypisywanie wartosci.
    *
    * @param[in] marka  marka samochodu
    * @param[in] model  model samochodu
    * @param[in] rokProdukcji  rok produkcji
    * @param[in] stawka  stawka kierowcy za 1 km
    */
    Taxi(std::string marka, std::string model, unsigned int rokProdukcji, double stawka);

    /** @brief Wypisywanie parametrow samochodu

    */
    void Prezentuj();

};