#include "Cursor5.1I.h"
#include <sstream>

Cursor::Cursor() : Object(), x(0), y(0), type('h'), size(1) {}

Cursor::Cursor(int x, int y, char ct, int cs) throw(BadCursor, invalid_argument) : Object() {
    Init(x, y, ct, cs);
}

void Cursor::setX(int value) throw(invalid_argument) {
    if (value < 0 || value > 1920) throw invalid_argument("X out of range");
    x = value;
}

void Cursor::setY(int value) throw(invalid_argument) {
    if (value < 0 || value > 1080) throw invalid_argument("Y out of range");
    y = value;
}

void Cursor::setType(char value) throw(BadCursor) {
    if (value != 'h' && value != 'v') throw BadCursor();
    type = value;
}

void Cursor::setSize(int value) throw(BadCursor) {
    if (value < 1 || value > 15) throw BadCursor();
    size = value;
}

void Cursor::Init(int x, int y, char ct, int cs) throw(BadCursor, invalid_argument) {
    setX(x);
    setY(y);
    setType(ct);
    setSize(cs);
}

void Cursor::Read() throw(BadCursor, invalid_argument) {
    int tx, ty, ts;
    char tc;
    cout << "x: "; cin >> tx;
    cout << "y: "; cin >> ty;
    cout << "type (h/v): "; cin >> tc;
    cout << "size (1-15): "; cin >> ts;
    Init(tx, ty, tc, ts);
}

string Cursor::toString() const {
    stringstream ss;
    ss << "Cursor: pos(" << x << "," << y << "), type=" << type << ", size=" << size;
    return ss.str();
}