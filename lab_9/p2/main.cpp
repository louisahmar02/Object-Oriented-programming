#include "C.h"

int main() {
    C obj("Hello", "World", "Failed");
    obj.print();
    return 0;
}

// output: 

// cptr B = "World"
// ANum  =  Hello
// cptr C = "Failed"
// C:Destructor
// B:Destructor
// A:destructor
