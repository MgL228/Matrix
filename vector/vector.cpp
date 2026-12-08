#include "vector.h"
#include <cmath>

Vector::Vector(int n, double val) {
    vector.resize(n, val);
}

int Vector::size() const {
    return vector.size();
}

double& Vector::operator[](int i) {
    return vector[i];
}

const double& Vector::operator[](int i) const {
    return vector[i];
}

Vector Vector::operator+(const Vector& other) const {
    Vector result(size());
    for (int i = 0; i < size(); i++) {
        result[i] = vector[i] + other[i];
    }
    return result;
}

Vector Vector::operator-(const Vector& other) const {
    Vector result(size());
    for (int i = 0; i < size(); i++) {
        result[i] = vector[i] - other[i];
    }
    return result;
}

double Vector::norm() const {
    double max = 0.0;
    for (int i = 0; i < size(); i++) {
        if (std::abs(vector[i]) > max) {
            max = std::abs(vector[i]);
        }
    }
    return max;
}
