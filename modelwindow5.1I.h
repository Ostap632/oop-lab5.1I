#ifndef MODELWINDOW_5_1_I_H
#define MODELWINDOW_5_1_I_H

#include "Cursor5.1I.h"

using namespace std;

class ModelWindow : public Cursor {
public:
    class WindowException {
        string msg;
    public:
        WindowException(string m) : msg(m) {}
        string getMsg() const { return msg; }
    };

private:
    string title;
    int width, height;
    string color;

public:
    ModelWindow();
    ModelWindow(string t, int x, int y, int w, int h, char ct, int cs, string col)
        throw(BadCursor, invalid_argument, WindowException);

    void setTitle(string t) throw(invalid_argument);
    void setWidth(int w) throw(WindowException);
    void setHeight(int h) throw(WindowException);

    void Init(string t, int x, int y, int w, int h, char ct, int cs, string col)
        throw(BadCursor, invalid_argument, WindowException);
    void Read() throw(BadCursor, invalid_argument, WindowException);
    string toString() const;
};

#endif