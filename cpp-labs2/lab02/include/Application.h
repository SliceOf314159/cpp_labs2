#pragma once
#include <string>
#include <iostream>

class Application {

    protected:
    std::string _name;
    bool _open;
    bool _logActive;

    public:
    /**
     * @brief Kontruktor klasy Application
     * 
     * @param name nazwa aplikacji
     */
    Application(std::string name);
    /**
     * @brief procedura uruchamiająca aplikację
     * 
     */
    void Run();
     /**
     * @brief procedura aktywująca dziennik zdarzeń
     * 
     */
    void ActivateLog();

};