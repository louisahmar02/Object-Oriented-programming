#include <iostream>
#include "C.h"
using namespace std;

int main() {
    // A valA{23};
    // B valB{'b'};
    C valC{23, 'b', 23.9};

    valC.print();

    return 0;
}
// output:
// 
// A:constructor
// B:constructor
// C:constructor
// BChar  =  b
// CDouble  =  23.9
// ANum  =  23
// C:destructor
// B:destructor
// A:destructor
