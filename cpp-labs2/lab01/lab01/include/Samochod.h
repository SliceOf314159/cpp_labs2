#pragma once
#include <string>

class Samochod {

    friend void Prezentuj(const Samochod& s);

    protected:
    std::string _marka;
    std::string _model;
    unsigned int _rokProdukcji;

    public:

    /** @brief Konstruktor klasy Samochod
    *
    * Przypisywanie wartosci.
    *
    * @param[in] marka  marka samochodu
    * @param[in] model  model samochodu
    */
    Samochod(std::string marka, std::string model, unsigned int rokProdukcji);

};