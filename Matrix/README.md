# neev
objectives:\
matrix operations: matrix addition and multiplication\
matrix inversion: implement a matrix inversion function using Gauss Jordan elimination\
implement a linear equation solver: solves Ax=B types problems using LU decomposition\
LRU cache to store the values of LU decomposition for faster computation

current issues:\
LU decomp doesnt consider PLU, (undefined m), and code for L and U functions is repeated, is there a way to cut down on this?\
GJE works only if you want to invert a matrix, that is, the left hand side of the augmented matrix is an identity matrix. does not work for all matrices\
not sure what to make member vs non member function, for now i will make it non member (so you pass a vvd) and then i can simply make it a member (which will use the non member function or i will copy paste and modify the code
