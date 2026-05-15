#pragma once
#include "Vector3DBase.h"
#include <string>

class Vector3DPriv : private Vector3DBase {
public:
    Vector3DPriv(double x = 0, double y = 0, double z = 0);
    Vector3DPriv(const Vector3DPriv& other);
    ~Vector3DPriv();

  
    using Vector3DBase::getX;
    using Vector3DBase::getY;
    using Vector3DBase::getZ;
    using Vector3DBase::setX;
    using Vector3DBase::setY;
    using Vector3DBase::setZ;

    friend std::istream& operator>>(std::istream& in, Vector3DPriv& v);
    friend std::ostream& operator<<(std::ostream& out, const Vector3DPriv& v);

    Vector3DPriv& operator=(const Vector3DPriv& other);
    operator std::string() const;

    Vector3DPriv& operator++();
    Vector3DPriv operator++(int);
    Vector3DPriv& operator--();
    Vector3DPriv operator--(int);

    friend Vector3DPriv operator+(const Vector3DPriv& a, const Vector3DPriv& b);
    friend Vector3DPriv operator-(const Vector3DPriv& a, const Vector3DPriv& b);
    friend double operator*(const Vector3DPriv& a, const Vector3DPriv& b);
};