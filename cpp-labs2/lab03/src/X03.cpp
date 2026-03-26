#include "X03.h"

X03::X03(int nNo) : X01(nNo) {}
X03::~X03() {}
X03 &X03::operator=(const X03 &other) {
    this->_nNo = other._nNo;
    return *this;
}
X03 &X03::operator=(const X03 &&other) {

    this->_nNo = other._nNo;
    return *this;

}
void X03::Write() {
    char c = '$';
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }
    X01::Write();
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }

}