#include "Vector3DPub.h"
#include <sstream>

Vector3DPub::Vector3DPub(double x, double y, double z) : Vector3DBase(x, y, z) {}
Vector3DPub::Vector3DPub(const Vector3DPub& other) : Vector3DBase(other) {}
Vector3DPub::~Vector3DPub() {}

Vector3DPub& Vector3DPub::operator=(const Vector3DPub& other) {
    if (this != &other) {
        setX(other.getX()); setY(other.getY()); setZ(other.getZ());
    }
    return *this;
}

Vector3DPub::operator std::string() const {
    std::stringstream ss;
    ss << "(" << getX() << ", " << getY() << ", " << getZ() << ")";
    return ss.str();
}

Vector3DPub& Vector3DPub::operator++() {
    setX(getX() + 1); setY(getY() + 1); setZ(getZ() + 1);
    return *this;
}
Vector3DPub Vector3DPub::operator++(int) {
    Vector3DPub temp(*this);
    ++(*this);
    return temp;
}
Vector3DPub& Vector3DPub::operator--() {
    setX(getX() - 1); setY(getY() - 1); setZ(getZ() - 1);
    return *this;
}
Vector3DPub Vector3DPub::operator--(int) {
    Vector3DPub temp(*this);
    --(*this);
    return temp;
}

Vector3DPub operator+(const Vector3DPub& a, const Vector3DPub& b) {
    return Vector3DPub(a.getX() + b.getX(), a.getY() + b.getY(), a.getZ() + b.getZ());
}
Vector3DPub operator-(const Vector3DPub& a, const Vector3DPub& b) {
    return Vector3DPub(a.getX() - b.getX(), a.getY() - b.getY(), a.getZ() - b.getZ());
}
double operator*(const Vector3DPub& a, const Vector3DPub& b) {
    return a.getX() * b.getX() + a.getY() * b.getY() + a.getZ() * b.getZ();
}