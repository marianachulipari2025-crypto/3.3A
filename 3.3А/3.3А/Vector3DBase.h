#pragma once
#include <iostream>

using namespace std;

class Vector3DBase {
private:
    double x, y, z;
public:
    Vector3DBase(double x = 0, double y = 0, double z = 0);
    Vector3DBase(const Vector3DBase& other);
    ~Vector3DBase();

    double getX() const;
    double getY() const;
    double getZ() const;

    void setX(double x);
    void setY(double y);
    void setZ(double z);

    friend istream& operator>>(istream& in, Vector3DBase& v);
    friend ostream& operator<<(ostream& out, const Vector3DBase& v);
};