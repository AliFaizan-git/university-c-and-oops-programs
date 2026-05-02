#include <iostream>

using namespace std;

class Matrix {
private:
    static const int size = 3;
    int data[size][size];

public:
    Matrix() {
        for (int i = 0; i < size; i++)
            for (int j = 0; j < size; j++)
                data[i][j] = 0;
    }

    Matrix(int val) {
        for (int i = 0; i < size; i++)
            for (int j = 0; j < size; j++)
                data[i][j] = val;
    }

    void setElement(int r, int c, int val) {
        data[r][c] = val;
    }

    int getElement(int r, int c) const {
        return data[r][c];
    }

    Matrix operator + (const Matrix& m) {
        Matrix res;
        for (int i = 0; i < size; i++)
            for (int j = 0; j < size; j++)
                res.data[i][j] = data[i][j] + m.data[i][j];
        return res;
    }
    Matrix operator*(const Matrix& other) const {
     Matrix result;
        for (int i = 0; i < size; ++i) {
            for (int j = 0; j < size; ++j) {
                double sum = 0;
                for (int k = 0; k < size; ++k) {
                    sum += data[i][k] * other.data[k][j];
                }
                result.data[i][j] = sum;
            }
        }
        return result;
    }

    friend istream& operator >> (istream& in, Matrix& m) {
        for (int i = 0; i < size; i++)
            for (int j = 0; j < size; j++)
                in >> m.data[i][j];
        return in;
    }

    
    friend ostream& operator<<(ostream& out, const Matrix& m) {
        for (int i = 0; i < size; ++i) {
            for (int j = 0; j < size; ++j) {
                out  << m.data[i][j]<<" ";
            }
            out << '\n';
        }
        return out;
    }
};

int main() {
    Matrix m1, m2;

    cout << "Enter elements for Matrix 1 (9 integers):" << endl;
    cin >> m1;

    cout << "Enter elements for Matrix 2 (9 integers):" << endl;
    cin >> m2;

   Matrix sum = m1 + m2;
    cout << "\nm1 + m2 =\n" << sum;

 Matrix product = m1 * m2;
    cout << "\nm1 * m2 =\n" << product;
    cout<<endl;
    Matrix m3(3);
    cout<<m3;
    
    
    return 0;
}