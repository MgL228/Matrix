#pragma once
#include "vector.h"
#include <vector>

class Matrix {
public:
    std::vector<Vector> matrix;

    Matrix(int size);
    int size() const;

    Vector& operator[](int i);
    const Vector& operator[](int i) const;

    Vector operator*(const Vector& x) const;
};

Vector solve(const Matrix& A, const Vector& b, double eps = 1e-6);
