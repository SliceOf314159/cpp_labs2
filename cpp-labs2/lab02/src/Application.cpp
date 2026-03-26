#include "../include/Application.h"

Application::Application(std::string name) : _name(name)
{}

void Application::Run()
{
    std::cout << "Aplikacja o nazwie " << _name << " jest uruchomiona !" << std::endl;
}

void Application::ActivateLog()
{
    std::cout << "Dziennik zdarzen aplikacji o nazwie " << _name << " jest aktywowany !" << std::endl;
}