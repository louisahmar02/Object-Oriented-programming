#include <iostream>
#include "Name.h"
#include "TitledName.h"
#include "FullName.h"

using namespace std;

int main() {
    Name *nameArray[3];
    nameArray[0] = new Name{"Certified", 'F', "Programmer"};
    nameArray[1] = new TitledName{"Mr.", "Certified", 'F', "Programmer"};
    nameArray[2] = new FullName{"Mr.", "Certified", 'F', "Programmer", "Failed"};

    for (int i{}; i < 3; ++i) {
        nameArray[i]->print();
        cout << endl;
    }

    delete nameArray[0];
    delete nameArray[1];
    delete nameArray[2];
    return 0;
}