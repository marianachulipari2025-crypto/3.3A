#include "Vector3DBase.h"

Vector3DBase::Vector3DBase(double x, double y, double z) : x(x), y(y), z(z) {}

Vector3DBase::Vector3DBase(const Vector3DBase& other) : x(other.x), y(other.y), z(other.z) {}

Vector3DBase::~Vector3DBase() {}

double Vector3DBase::getX() const { return x; }
double Vector3DBase::getY() const { return y; }
double Vector3DBase::getZ() const { return z; }

void Vector3DBase::setX(double x) { this->x = x; }
void Vector3DBase::setY(double y) { this->y = y; }
void Vector3DBase::setZ(double z) { this->z = z; }

istream& operator>>(istream& in, Vector3DBase& v) {
    cout << "x = "; in >> v.x;
    cout << "y = "; in >> v.y;
    cout << "z = "; in >> v.z;
    return in;
}

ostream& operator<<(ostream& out, const Vector3DBase& v) {
    out << "(" << v.x << ", " << v.y << ", " << v.z << ")";
    return out;
}