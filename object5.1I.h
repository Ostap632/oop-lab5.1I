#ifndef OBJECT_5_1_I_H
#define OBJECT_5_1_I_H

class Object {
private:
    static int count;
public:
    Object();
    virtual ~Object();
    static int getCount();
};

#endif