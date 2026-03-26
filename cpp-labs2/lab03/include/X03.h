#pragma once
#include <iostream>
#include "X01.h"

class X03 : public X01 {
    private:

    public:
    X03(int nNo);
    ~X03();
    X03 &operator=(const X03 &other);
    X03 &operator=(const X03 &&other);
    void Write();

};