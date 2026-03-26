#include "X06.h"

X06::X06(int nNo) : _nNo(nNo) {}
X06::~X06() {}
// X06 &X06::operator=(const X06 &other) {
//     this->_nNo = other._nNo;
//     return *this;
// }
// X06 &X06::operator=(const X06 &&other) {

//     this->_nNo = other._nNo;
//     return *this;

// }
void X06::Write() {

    char c = '*';
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }
    std::cout << _nNo;
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }

}