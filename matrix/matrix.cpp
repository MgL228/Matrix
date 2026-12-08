#include "matrix.h"

Matrix::Matrix(int size) {
    matrix.resize(size, Vector(size, 0.0));
}

int Matrix::size() const {
    return matrix.size();
}

Vector& Matrix::operator[](int i) {
    return matrix[i];
}

const Vector& Matrix::operator[](int i) const {
    return matrix[i];
}

Vector Matrix::operator*(const Vector& x) const {
    Vector result(size(), 0.0);
    for (int i = 0; i < size(); i++) {
        for (int j = 0; j < size(); j++) {
            result[i] += matrix[i][j] * x[j];
        }
    }
    return result;
}
