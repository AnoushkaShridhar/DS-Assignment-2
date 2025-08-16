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
        cout << "Enter row col val for " << terms << " elements:\n";
        for (int i = 0; i < terms; i++)
            cin >> data[i].row >> data[i].col >> data[i].val;
    }
    void display() {
        cout << "Row Col Val\n";
        for (int i = 0; i < terms; i++)
            cout << data[i].row << " " << data[i].col << " " << data[i].val << endl;
    }
    Sparse add(Sparse s) {
        if (rows != s.rows || cols != s.cols) {
            cout << "Matrix dimensions mismatch!";
            return Sparse(0,0,0);
        }
        Sparse sum(rows, cols, terms + s.terms);
        int i = 0, j = 0, k = 0;
        while (i < terms && j < s.terms) {
            if (data[i].row < s.data[j].row || 
               (data[i].row == s.data[j].row && data[i].col < s.data[j].col))
                sum.data[k++] = data[i++];
            else if (s.data[j].row < data[i].row ||
                    (s.data[j].row == data[i].row && s.data[j].col < data[i].col))
                sum.data[k++] = s.data[j++];
            else {
                sum.data[k] = data[i];
                sum.data[k++].val = data[i++].val + s.data[j++].val;
            }
        }
        while (i < terms) sum.data[k++] = data[i++];
        while (j < s.terms) sum.data[k++] = s.data[j++];
        sum.terms = k;
        return sum;
    }
};

int main() {
    Sparse s1(3, 3, 3), s2(3, 3, 3);
    cout << "Matrix 1:\n"; s1.read();
    cout << "Matrix 2:\n"; s2.read();

    Sparse s3 = s1.add(s2);
    cout << "Sum Matrix (Triplet form):\n";
    s3.display();
    return 0;
}

