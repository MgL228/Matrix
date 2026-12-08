#pragma once
#include <vector>

class Vector {
public:
    std::vector<double> vector;

    Vector(int n, double val = 0.0);
    int size() const;

    double& operator[](int i);
    const double& operator[](int i) const;

    Vector operator+(const Vector& other) const;
    Vector operator-(const Vector& other) const;
    double norm() const;
};
