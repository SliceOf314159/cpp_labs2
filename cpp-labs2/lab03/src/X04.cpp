#include "X04.h"

X04::X04(int nNo) : X01(nNo) {}
X04::~X04() {}
X04 &X04::operator=(const X04 &other) {
    this->_nNo = other._nNo;
    return *this;
}
X04 &X04::operator=(const X04 &&other) {

    this->_nNo = other._nNo;
    return *this;

}
void X04::Write() {
    char c = '$';
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }
    X01::Write();
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }

}