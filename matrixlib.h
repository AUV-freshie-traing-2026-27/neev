#ifndef MATRIXLIB_H
#define MATRIXLIB_H

#include <vector>

using namespace std;
using vvd = vector<vector<double>>;

void print (vvd a);
vvd add (vvd a, vvd b);
vvd subtract (vvd a, vvd b);
vvd multiply (vvd a, vvd b);
vvd U (vvd a);
vvd L (vvd a);
#endif
