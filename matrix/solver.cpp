#include "matrix.h"

Vector solve(const Matrix& A, const Vector& b, double eps) {
    Vector x(A.size(), 0.0);

    for (int k = 0; k < 10000; k++) {
        Vector x_new = x - A * x + b;
        if ((x_new - x).norm() < eps) {
            return x_new;
        }
        x = x_new;
    }

    return x;
}
