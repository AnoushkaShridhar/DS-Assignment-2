#include <iostream>
using namespace std;

struct Element {
    int row, col, val;
};

class Sparse {
public:
    int rows, cols, terms;
    Element *data;
    Sparse(int r, int c, int t) {
        rows = r; cols = c; terms = t;
        data = new Element[terms];
    }
    void read() {
        cout << "Enter row col val for " << terms << " elements:\n";
        for (int i = 0; i < terms; i++)
            cin >> data[i].row >> data[i].col >> data[i].val;
    }
    void display() {
        cout << "Row Col Val\n";
        for (int i = 0; i < terms; i++)
            cout << data[i].row << " " << data[i].col << " " << data[i].val << endl;
    }
    Sparse multiply(Sparse b) {
        if (cols != b.rows) {
            cout << "Multiplication not possible!";
            return Sparse(0,0,0);
        }
        int result[rows][b.cols];
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < b.cols; j++)
                result[i][j] = 0;

        for (int i = 0; i < terms; i++) {
            for (int j = 0; j < b.terms; j++) {
                if (data[i].col == b.data[j].row) {
                    result[data[i].row][b.data[j].col] += data[i].val * b.data[j].val;
                }
            }
        }
        // convert result to sparse
        int count = 0;
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < b.cols; j++)
                if (result[i][j] != 0) count++;

        Sparse prod(rows, b.cols, count);
        int k = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < b.cols; j++) {
                if (result[i][j] != 0) {
                    prod.data[k].row = i;
                    prod.data[k].col = j;
                    prod.data[k].val = result[i][j];
                    k++;
                }
            }
        }
        return prod;
    }
};

int main() {
    Sparse s1(2, 3, 3), s2(3, 2, 3);
    cout << "Matrix 1:\n"; s1.read();
    cout << "Matrix 2:\n"; s2.read();

    Sparse s3 = s1.multiply(s2);
    cout << "Product Matrix (Triplet form):\n";
    s3.display();
    return 0;
}

