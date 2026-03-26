#pragma once
#include "Application.h"
#include "Window.h"
#include <string>
#include <iostream>

class WindowApplication : public Window, Application {

    private:
    unsigned int _id;

    public:
    /**
     * @brief Kontruuje aplikacje okienkową
     * 
     * @param id id okienka
     * @param winSize rozmiar okna
     * @param appName nazwa aplikacji
     */
    WindowApplication(unsigned int id, unsigned int winSize, std::string appName);
    /**
     * @brief Procedura uruchamia aplikację okienkowa
     * 
     */
    void Run();
        /**
     * @brief Procedura maksymalizuje okienko
     * 
     */
    void Maximize();
        /**
     * @brief Procedura aktywuje dziennik zdarzen
     * 
     */
    void ActivateLog();

};