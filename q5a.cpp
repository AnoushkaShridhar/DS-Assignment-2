#include <iostream>
using namespace std;

class DiagonalMatrix {
    int n;
    int *arr; 
public:
    DiagonalMatrix(int size) {
        n = size;
        arr = new int[n];
        for (int i = 0; i < n; i++) arr[i] = 0;
    }
    void set(int i, int j, int value) {
        if (i == j) arr[i - 1] = value;
    }
    int get(int i, int j) {
        if (i == j) return arr[i - 1];
        return 0;
    }
    void display() {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j) cout << arr[i] << " ";
                else cout << "0 ";
            }
            cout << endl;
        }
    }
};

int main() {
    DiagonalMatrix d(4);
    d.set(1,1,5);
    d.set(2,2,8);
    d.set(3,3,9);
    d.set(4,4,12);
    d.display();
    return 0;
}

