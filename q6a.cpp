#include <iostream>
using namespace std;

struct Element {
    int row, col, val;
};

class Sparse {
    int rows, cols, terms;
    Element *data;
public:
    Sparse(int r, int c, int t) {
        rows = r; cols = c; terms = t;
        data = new Element[terms];
    }
    void read() {
        cout << "Enter row, col, val for " << terms << " non-zero elements:\n";
        for (int i = 0; i < terms; i++) {
            cin >> data[i].row >> data[i].col >> data[i].val;
        }
    }
    void display() {
        cout << "Row Col Val\n";
        for (int i = 0; i < terms; i++) {
            cout << data[i].row << " " << data[i].col << " " << data[i].val << endl;
        }
    }
    Sparse transpose() {
        Sparse trans(cols, rows, terms);
        int k = 0;
        for (int c = 0; c < cols; c++) {
            for (int i = 0; i < terms; i++) {
                if (data[i].col == c) {
                    trans.data[k].row = data[i].col;
                    trans.data[k].col = data[i].row;
                    trans.data[k].val = data[i].val;
                    k++;
                }
            }
        }
        return trans;
    }
};

int main() {
    Sparse s(3, 3, 4);
    s.read();
    cout << "Original Triplet:\n";
    s.display();

    Sparse t = s.transpose();
    cout << "Transpose Triplet:\n";
    t.display();
    return 0;
}

