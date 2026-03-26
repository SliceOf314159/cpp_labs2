#pragma once
#include <iostream>
#include "X01.h"

class X05 : public X01 {
    private:

    public:
    X05(int nNo);
    ~X05();
    X05 &operator=(const X05 &other);
    X05 &operator=(const X05 &&other);
    void Write();

};