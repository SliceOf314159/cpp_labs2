#include "X07.h"

X07::X07(int nNo) : X06(nNo) {}
X07::~X07() {}
// X07 &X07::operator=(const X07 &other) {
//     this->_nNo = other._nNo;
//     return *this;
// }
// X07 &X07::operator=(const X07 &&other) {

//     this->_nNo = other._nNo;
//     return *this;

// }
void X07::Write() {
    char c = '&';
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }
    X06::Write();
    for(int i = 0; i < _nNo; i++) {

        std::cout << c;

    }

}