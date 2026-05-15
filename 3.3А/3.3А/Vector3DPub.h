#pragma once
#include "Vector3DBase.h"
#include <string>

class Vector3DPub : public Vector3DBase {
public:
    Vector3DPub(double x = 0, double y = 0, double z = 0);
    Vector3DPub(const Vector3DPub& other);
    ~Vector3DPub();

    Vector3DPub& operator=(const Vector3DPub& other);
    operator std::string() const; 

    Vector3DPub& operator++();   
    Vector3DPub operator++(int); 
    Vector3DPub& operator--();
    Vector3DPub operator--(int);

    friend Vector3DPub operator+(const Vector3DPub& a, const Vector3DPub& b);
    friend Vector3DPub operator-(const Vector3DPub& a, const Vector3DPub& b);
    friend double operator*(const Vector3DPub& a, const Vector3DPub& b); 
};