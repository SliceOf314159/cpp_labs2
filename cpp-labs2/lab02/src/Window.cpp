#include "Window.h"

Window::Window(unsigned int size) : _size(size)
{}

void Window::Run()
{
    std::cout << "Okno o rozmiarze " << _size << " jest wyswietlone !" << std::endl;
}

void Window::Maximize()
{
    std::cout << "Okno o rozmiarze " << _size << " zmaksymalizowane !" << std::endl;
}