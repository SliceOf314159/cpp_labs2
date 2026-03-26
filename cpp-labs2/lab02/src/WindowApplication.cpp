#include "../include/WindowApplication.h"

WindowApplication::WindowApplication(unsigned int id, unsigned int winSize, std::string appName) 
: _id(id), Window(winSize), Application(appName)
{

    

}

void WindowApplication::Run() 
{

    this->Window::Run();
    this->Application::Run();
    std::cout << "Aplikacja okienkowa o id = " << _id << " jest uruchomiona !" << std::endl;

}
void WindowApplication::Maximize() 
{

    this->Window::Maximize();

}
void WindowApplication::ActivateLog() 
{

    this->Application::ActivateLog();

}