#include "X02.h"

X02::X02(int nNo) : X01(nNo) {}
X02::~X02() {}
X02 &X02::operator=(const X02 &other) {
    this->_nNo = other._nNo;
    return *this;
}
X02 &X02::operator=(const X02 &&other) {

    this->_nNo = other._nNo;
    return *this;

}
void X02::Write() {
    char c = '$';
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }
    X01::Write();
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }

}