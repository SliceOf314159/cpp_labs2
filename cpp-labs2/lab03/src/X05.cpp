#include "X05.h"

X05::X05(int nNo) : X01(nNo) {}
X05::~X05() {}
X05 &X05::operator=(const X05 &other) {
    this->_nNo = other._nNo;
    return *this;
}
X05 &X05::operator=(const X05 &&other) {

    this->_nNo = other._nNo;
    return *this;

}
void X05::Write() {
    char c = '$';
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }
    X01::Write();
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }

}