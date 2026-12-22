#include "FullName.h"

using namespace std;

void FullName::print() const {
    if (honour) cout << honour << " ";
    TitledName::print();
}

FullName::FullName(const char *_title, const char *_first, char _mid, const char *_last, const char *_honour)
    : TitledName(_title, _first, _mid, _last), honour(nullptr) {
    dynamicCopy(_honour, honour);
}

FullName::FullName(const FullName &rhs) : TitledName(rhs), honour(nullptr) {
    dynamicCopy(rhs.honour, honour);
}

FullName::~FullName() {
    delete[] honour;
}

void FullName::setHonour(const char *_title) {
    char *newhonour = nullptr;
    dynamicCopy(_title, newhonour);
    delete[] honour;
    honour = newhonour;
}

int FullName::length(const char *str) const {
    if (!str) return 0;
    int len = 0;
    while (str[len] != '\0') len++;
    return len;
}

void FullName::dynamicCopy(const char *src, char *&dest) {
    int len = length(src);
    dest = new char[len + 1];
    for (int i = 0; i < len; i++) dest[i] = src[i];
    dest[len] = '\0';
}