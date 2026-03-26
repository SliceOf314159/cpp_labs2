#pragma once
#include <iostream>
#include "X01.h"

class X02 : public X01 {
    private:

    public:
    X02(int nNo);
    ~X02();
    X02 &operator=(const X02 &other);
    X02 &operator=(const X02 &&other);
    void Write();

};