#include "ModelWindow5.1I.h"
#include <sstream>

ModelWindow::ModelWindow() : Cursor(), title("Untitled"), width(100), height(100), color("White") {}

ModelWindow::ModelWindow(string t, int x, int y, int w, int h, char ct, int cs, string col)
throw(BadCursor, invalid_argument, WindowException) : Cursor() {
    Init(t, x, y, w, h, ct, cs, col);
}

void ModelWindow::setTitle(string t) throw(invalid_argument) {
    if (t.empty()) throw invalid_argument("Title is empty");
    title = t;
}

void ModelWindow::setWidth(int w) throw(WindowException) {
    if (w <= 0) throw WindowException("Width must be positive");
    width = w;
}

void ModelWindow::setHeight(int h) throw(WindowException) {
    if (h <= 0) throw WindowException("Height must be positive");
    height = h;
}

void ModelWindow::Init(string t, int x, int y, int w, int h, char ct, int cs, string col)
throw(BadCursor, invalid_argument, WindowException) {
    Cursor::Init(x, y, ct, cs);
    setTitle(t);
    setWidth(w);
    setHeight(h);
    color = col;
}

void ModelWindow::Read() throw(BadCursor, invalid_argument, WindowException) {
    string t, col;
    int tw, th;
    cout << "Title: "; cin >> t;
    Cursor::Read();
    cout << "Width: "; cin >> tw;
    cout << "Height: "; cin >> th;
    cout << "Color: "; cin >> col;
    Init(t, getX(), getY(), tw, th, getType(), getSize(), col);
}

string ModelWindow::toString() const {
    stringstream ss;
    ss << "Window: " << title << " [" << width << "x" << height << "], Color: " << color << "\n" << Cursor::toString();
    return ss.str();
}