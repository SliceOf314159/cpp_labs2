#pragma once
#include <iostream>

class X01 {
    protected:
    int _nNo;

    public:
    X01(int nNo);
    ~X01();
    // X01 &operator=(const X01 &other);
    // X01 &operator=(const X01 &&other);
    void Write();

};