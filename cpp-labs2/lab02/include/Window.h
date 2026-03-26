#pragma once
#include <iostream>

class Window {

    protected:
    unsigned int _size;
    bool _open;
    bool _maximized;

    public:
    /**
     * @brief Konstruuje obiekt Window
     * 
     * @param int rozmiar okna
     */
    Window(unsigned int);
    /**
     * @brief Procedura uruchamiająca okno
     * 
     */
    void Run();
    /**
     * @brief Procedura maksymalizująca okno
     * 
     */
    void Maximize();

};