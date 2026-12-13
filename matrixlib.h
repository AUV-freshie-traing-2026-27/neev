#ifndef MATRIXLIB_H
#define MATRIXLIB_H

#include <vector>

using namespace std;
using vvd = vector<vector<double>>;
using vd = vector<double>;

class Matrix{
public:
    vvd matrix;
    Matrix(int r, int c);
    Matrix();
    Matrix(vvd m);

    void print();
    double& operator () (int a, int b);
};

void print(vvd a);
void print(vd a);

Matrix operator + (Matrix& M, Matrix& N);
Matrix operator - (Matrix& M, Matrix& N);
Matrix operator * (Matrix& M, Matrix& N);

vvd add (vvd a, vvd b);
vvd subtract (vvd a, vvd b);
vvd multiply (vvd a, vvd b);

vvd U (vvd a);
vvd L (vvd a);
vd gety(vvd A, vd B);
vd solve(vvd A, vd B);

double det (vvd a);

#endif
