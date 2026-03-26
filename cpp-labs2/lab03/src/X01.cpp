#include "X01.h"

X01::X01(int nNo) : _nNo(nNo) {}
X01::~X01() {}
// X01 &X01::operator=(const X01 &other) {
//     this->_nNo = other._nNo;
//     return *this;
// }
// X01 &X01::operator=(const X01 &&other) {

//     this->_nNo = other._nNo;
//     return *this;

// }
void X01::Write() {

    char c = '&';
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }
    std::cout << _nNo;
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }

}