#pragma once
#include <iostream>
#include "X01.h"

class X04 : public X01 {
    private:

    public:
    X04(int nNo);
    ~X04();
    X04 &operator=(const X04 &other);
    X04 &operator=(const X04 &&other);
    void Write();

};