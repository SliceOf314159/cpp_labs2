#pragma once
#include <iostream>

class X06 {
    protected:
    int _nNo;

    public:
    X06(int nNo);
    ~X06();
    // X06 &operator=(const X06 &other);
    // X06 &operator=(const X06 &&other);
    void Write();

};