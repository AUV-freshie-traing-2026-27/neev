# neev
objectives:\
matrix operations: matrix addition and multiplication\
matrix inversion: implement a matrix inversion function using Gauss Jordan elimination\
implement a linear equation solver: solves Ax=B types problems using LU decomposition\
LRU cache to store the values of LU decomposition for faster computation

current issues:\
LU decomp doesnt consider PLU, (undefined m), and code for L and U functions is repeated, is there a way to cut down on this?\
for GJE im having some trouble managing everything at once, so im trying to go step by step and then generalising it to loops\
for GJE im thinking of using a variable like (x,y) for the pivot and doing x++ if the column has no zero below this point, and a y++ to check for zeros in the column, but im getting confused with these variables and the loop iterator variables [side note here the point would be a[y][x] since x coord=col, y coord=row]\
i was getting errors due to the loops going out of bounds, i think my logic while using two nested for loops was wrong, and causing the code in the inner loop to give an error\
not sure what to make member vs non member function, for now i will make it non member (so you pass a vvd) and then i can simply make it a member (which will use the non member function or i will copy paste and modify the code
