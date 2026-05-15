#include "Vector3DPriv.h"
#include <sstream>

Vector3DPriv::Vector3DPriv(double x, double y, double z) : Vector3DBase(x, y, z) {}
Vector3DPriv::Vector3DPriv(const Vector3DPriv& other) : Vector3DBase(other) {}
Vector3DPriv::~Vector3DPriv() {}

std::istream& operator>>(std::istream& in, Vector3DPriv& v) {
    in >> (Vector3DBase&)v; 
    return in;
}
std::ostream& operator<<(std::ostream& out, const Vector3DPriv& v) {
    out << (const Vector3DBase&)v; 
    return out;
}

Vector3DPriv& Vector3DPriv::operator=(const Vector3DPriv& other) {
    if (this != &other) {
        setX(other.getX()); setY(other.getY()); setZ(other.getZ());
    }
    return *this;
}

Vector3DPriv::operator std::string() const {
    std::stringstream ss;
    ss << "(" << getX() << ", " << getY() << ", " << getZ() << ")";
    return ss.str();
}

Vector3DPriv& Vector3DPriv::operator++() {
    setX(getX() + 1); setY(getY() + 1); setZ(getZ() + 1);
    return *this;
}
Vector3DPriv Vector3DPriv::operator++(int) {
    Vector3DPriv temp(*this);
    ++(*this);
    return temp;
}
Vector3DPriv& Vector3DPriv::operator--() {
    setX(getX() - 1); setY(getY() - 1); setZ(getZ() - 1);
    return *this;
}
Vector3DPriv Vector3DPriv::operator--(int) {
    Vector3DPriv temp(*this);
    --(*this);
    return temp;
}

Vector3DPriv operator+(const Vector3DPriv& a, const Vector3DPriv& b) {
    return Vector3DPriv(a.getX() + b.getX(), a.getY() + b.getY(), a.getZ() + b.getZ());
}
Vector3DPriv operator-(const Vector3DPriv& a, const Vector3DPriv& b) {
    return Vector3DPriv(a.getX() - b.getX(), a.getY() - b.getY(), a.getZ() - b.getZ());
}
double operator*(const Vector3DPriv& a, const Vector3DPriv& b) {
    return a.getX() * b.getX() + a.getY() * b.getY() + a.getZ() * b.getZ();
}