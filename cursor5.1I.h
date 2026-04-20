#ifndef CURSOR_5_1_I_H
#define CURSOR_5_1_I_H

#include "Object5.1I.h"
#include <iostream>
#include <string>
#include <exception>
#include <stdexcept>

using namespace std;

struct Unpacked {
    char c;
    int i;
    double d;
};

#pragma pack(push, 1)
struct Packed {
    char c;
    int i;
    double d;
};
#pragma pack(pop)

class Cursor : public Object {
public:
    class BadCursor : public exception {
    public:
        virtual const char* what() const throw() override {
            return "Cursor error: invalid size or type";
        }
    };

private:
    int x, y;
    char type;
    int size;

public:
    Cursor();
    Cursor(int x, int y, char ct, int cs) throw(BadCursor, invalid_argument);

    int getX() const { return x; }
    int getY() const { return y; }
    char getType() const { return type; }
    int getSize() const { return size; }

    void setX(int value) throw(invalid_argument);
    void setY(int value) throw(invalid_argument);
    void setType(char value) throw(BadCursor);
    void setSize(int value) throw(BadCursor);

    void Init(int x, int y, char ct, int cs) throw(BadCursor, invalid_argument);
    void Read() throw(BadCursor, invalid_argument);
    string toString() const;
};

#endif