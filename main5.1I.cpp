#include "ModelWindow5.1I.h"
#include <iostream>

int main() {
    cout << "Initial objects count: " << Object::getCount() << endl;

    cout << "Memory size analysis:" << endl;
    cout << "Size of Unpacked struct: " << sizeof(Unpacked) << " bytes" << endl;
    cout << "Size of Packed struct (pack 1): " << sizeof(Packed) << " bytes" << endl;

    cout << "\nCase 1: Standard Exception" << endl;
    try {
        ModelWindow w1("", 0, 0, 100, 100, 'h', 1, "White");
    }
    catch (const invalid_argument& e) {
        cout << "Caught: " << e.what() << endl;
    }

    cout << "\nCase 2: Derived Exception" << endl;
    try {
        ModelWindow w2("Window", 0, 0, 100, 100, 'h', 50, "Black");
    }
    catch (const Cursor::BadCursor& e) {
        cout << "Caught: " << e.what() << endl;
    }

    cout << "\nCase 3: Custom Exception" << endl;
    try {
        ModelWindow w3("Window", 0, 0, -1, 100, 'h', 5, "Red");
    }
    catch (const ModelWindow::WindowException& e) {
        cout << "Caught: " << e.getMsg() << endl;
    }

    cout << "\nCase 4: Execution (Manual Input)" << endl;
    try {
        ModelWindow w4;
        cout << "Current objects count: " << Object::getCount() << endl;

        w4.Read();

        cout << "\nResulting object info:" << endl;
        cout << w4.toString() << endl;
    }
    catch (const invalid_argument& e) {
        cout << "Caught: " << e.what() << endl;
    }
    catch (const Cursor::BadCursor& e) {
        cout << "Caught: " << e.what() << endl;
    }
    catch (const ModelWindow::WindowException& e) {
        cout << "Caught: " << e.getMsg() << endl;
    }

    cout << "\nFinal objects count: " << Object::getCount() << endl;

    return 0;
}