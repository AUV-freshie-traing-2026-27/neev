#include "matrixlib.h"
#include <vector>
#include <iostream>

using namespace std;
using vvd = vector<vector<double>>;
using vd = vector<double>;
vvd null = vvd(0,vd(0,0));

//Matrix::function_name means that it is a member function of the Matrix class
//but we are defining the class in the .h file, not here
//i was getting an error saying that the Matrix class has been "redefined" because it was seen in both .cpp and .h files
//you are supposed to declare the class and member functions and variables in the .h file
//but the source code of the functions only in the .cpp file

Matrix::Matrix(int r, int c){
	matrix = vvd(r, vd(c,0));
}

Matrix::Matrix(){
	matrix = vvd(0, vd(0,0));
}

Matrix::Matrix(vvd m){
	matrix = m;
}

//first way to print a matrix
//A.print()
void Matrix::print(){
	for(int i=0; i<matrix.size(); i++){
				for(int j=0; j<matrix[0].size(); j++)
						cout << matrix[i][j] << " ";
				cout << "\n";
	}
}

//second way to print a matrix
//print(a)
void print(vvd a){
	for(int i=0; i<a.size(); i++){
				for(int j=0; j<a[0].size(); j++)
						cout << a[i][j] << " ";
				cout << "\n";
	}
}

//second way but now for vectors
void print(vd a){
	for(int i=0; i<a.size(); i++){
				cout << a[i] << " ";
	}
	cout << "\n";
}

double& Matrix::operator () (int a, int b){
	return matrix[a][b];
}

//overload the + operator
//C = A + B
Matrix operator + (Matrix& M, Matrix& N){
	vvd a = M.matrix;
	vvd b = N.matrix;
	vvd c = vvd(a.size(), vd(a[0].size(),0));

	//checking if they can be added
	if(a[0].size() != b[0].size() || a.size() != b.size()){
		cout << "Incompatible matrices\n";
		return Matrix(); //returns null matrix
	}
	
	for(int i=0; i<a[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = a[j][i] + b[j][i];		
		}
	}

	//Matrix C = Matrix(c); return C;
	return Matrix(c); //this is shorter
}

//old addition function
//c = add(a,b)
vvd add (vvd a, vvd b){
	vvd c(a.size(), vd(a[0].size(),0));

	//checking if they can be added
	if(a[0].size() != b[0].size() || a.size() != b.size()){
		cout << "Incompatible matrices\n";
		return null;
	}
	
	for(int i=0; i<a[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = a[j][i] + b[j][i];		
		}
	}
	return c;
}


//overload the - operator
Matrix operator - (Matrix& M, Matrix& N){
	vvd a = M.matrix;
	vvd b = N.matrix;
	vvd c(a.size(), vd(a[0].size(),0));

	//checking if they can be subtracted
	if(a[0].size() != b[0].size() || a.size() != b.size()){
		cout << "Incompatible matrices\n";
		return Matrix(); //returns null matrix
	}
	
	for(int i=0; i<a[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = a[j][i] - b[j][i];		
		}
	}

	return Matrix(c);
}

//old subtraction function
//c = subtract(a,b)
vvd subtract (vvd a, vvd b){
	vvd c(a.size(), vd(a[0].size(),0));

	//checking if they can be subtracted
	if(a[0].size() != b[0].size() || a.size() != b.size()){
		cout << "Incompatible matrices\n";
		return null;
	}
	
	for(int i=0; i<a[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = a[j][i] - b[j][i];		
		}
	}
	return c;
}


//helper function used in matrix multiplication
double f(vvd a, vvd b, int j, int i){
	double sum=0;
	for(int k=0; k<a[0].size(); k++){
		sum += a[j][k] * b[k][i];
	}
	return sum;
}


//overload the * operator
//C = A * B
Matrix operator * (Matrix& M, Matrix& N){
	vvd a = M.matrix;
	vvd b = N.matrix;
	vvd c(a.size(), vd(b[0].size(),0));

	if(a[0].size() != b.size()){
		cout << "Incompatible matrices\n";
		return Matrix();
	}

	for(int i=0; i<b[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = f(a,b,j,i);
		}
	}

	return Matrix(c);
}


//old multiplication function
//c = multiply(a,b)
vvd multiply(vvd a, vvd b){
	vvd c(a.size(), vd(b[0].size(),0));

	if(a[0].size() != b.size()){
		cout << "Incompatible matrices\n";
		return null;
	}

	for(int i=0; i<b[0].size(); i++){
		for(int j=0; j<a.size(); j++){
			c[j][i] = f(a,b,j,i);
		}
	}
	return c;
}

//upper triangular matrix
vvd U(vvd a){
	//first trying when no P required

	int n = a.size();
	//a is a square matrix

	if(a.size() != a[0].size()){
		cout << "Code has not been created to find LU decomp of non square matrices\n";
		return null;
	}

	vvd L(n, vector<double>(n,0));
	vvd U = a;

	//we need to check (r,c) these cells
	//(1,0) (2,0)...(n-1,0)
	//(2,1) (3,1)...(n-1,1)
	//...(n-1,n-1)

	for(int i=0; i<n; i++){ //row (y coord)
		for(int j=0; j<n; j++){ //column (x coord)
			if(i<=j) break; //not in the lower triangle

			if(U[j][j]==0){
				cout << "A pivot is zero, code hasn't been made to work with this yet\n";
				return null;
			}

			double m = U[i][j] / U[j][j];
			L[i][j] = m;
			for(int k=0; k<n; k++)
				U[i][k] = U[i][k] - m*U[j][k];
		}
		L[i][i] = 1;
	}

	return U;
}

//lower triangular matrix
//pretty much the same code as vvd U
vvd L(vvd a){
	//first trying when no P required

	int n = a.size();
	//a is a square matrix

	if(a.size() != a[0].size()){
		cout << "Code has not been created to find LU decomp of non square matrices\n";
		return null;
	}

	vvd L(n, vector<double>(n,0));
	vvd U = a;

	//we need to check (r,c) these cells
	//(1,0) (2,0)...(n-1,0)
	//(2,1) (3,1)...(n-1,1)
	//...(n-1,n-1)

	for(int i=0; i<n; i++){ //row (y coord)
		for(int j=0; j<n; j++){ //column (x coord)
			if(i<=j) break; //not in the lower triangle
			double m = U[i][j] / U[j][j];
			L[i][j] = m;
			for(int k=0; k<n; k++)
				U[i][k] = U[i][k] - m*U[j][k];
		}
		L[i][i] = 1;
	}

	return L;
}

//Ax=B
//LUx=B
//Ly=B
vd gety(vvd A, vd B){
	vvd l = L(A); //this was giving an error if i wrote "vvd L"
	vd y = vd(B.size(), 0);
	
	for(int i=0; i<B.size(); i++){

		int sum = 0;
		for(int j=0; j<i; j++){
			sum += l[i][j] * y[j];
		}

		y[i] = B[i] - sum;
	}

	return y;
}

//Ux=y
vd solve(vvd A, vd B){
	vvd u = U(A);
	vd x(A.size(),0);
	vd y = gety(A,B);

	if(A.size() != A[0].size()){
		cout << "A must be a square matrix";
		return {};
	}

	if(A.size() != B.size()){
		cout << "A and B do not have the same number of rows";
		return {};
	}

	if(det(A)==0){
		cout << "A cannot be a singular matrix";
		return {};
	}

	for(int i=B.size()-1; i>=0; i--){
		
		int sum = 0;
		for(int j=i+1; j<B.size(); j++){
			sum += u[i][j] * x[j];
		}

		x[i] = (y[i] - sum) / (u[i][i]);
		//u[i][i] can be 0 only if A was singular
		//but we have already taken care of that
	}

	return x;

}


//determinant of a matrix

//in general im getting confused whether i should create functions as
//option 1: A.det() member function
//option 2: det(A) accepts a matrix object
//option 3: det(a) accepts a vvd

double det(vvd a){        
	double sum = 0;
    
	if(a.size() != a[0].size()){
		cout << "Determinant exists only if the matrix is square\n";
		return 0;
	}

    if(a.size()==1) return a[0][0];

	//we will calculate the determinant along the topmost row
	for(int i=0; i<a.size(); i++){

		//b is going to be the matrix whose minor we need
		vvd b = a;
		b.erase(b.begin()); //removes the first row
		for(int j=0; j<b.size(); j++){ //go downwards along column i
			b[j].erase(b[j].begin()+i);
		}

		sum += pow(-1,i) * a[0][i] * det(b);
	}
    
    return sum;
}

//it was giving a seg fault
//forgot to give base case for 1x1 matrix
//then i made a silly mistake here and made it return 1 instead of a[0][0]