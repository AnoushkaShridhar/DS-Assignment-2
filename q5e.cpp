#include <iostream>
using namespace std;

class SymmetricMatrix {
    int n;
    int *arr; 
public:
    SymmetricMatrix(int size) {
        n = size;
        arr = new int[n*(n+1)/2];
        for (int i = 0; i < n*(n+1)/2; i++) arr[i] = 0;
    }
    void set(int i, int j, int value) {
        if (i >= j) arr[i*(i-1)/2 + (j-1)] = value;
        else arr[j*(j-1)/2 + (i-1)] = value;
    }
    int get(int i, int j) {
        if (i >= j) return arr[i*(i-1)/2 + (j-1)];
        else return arr[j*(j-1)/2 + (i-1)];
    }
    void display() {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                cout << get(i,j) << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    SymmetricMatrix s(3);
    s.set(1,1,1);
    s.set(2,1,2); s.set(2,2,3);
    s.set(3,1,4); s.set(3,2,5); s.set(3,3,6);
    s.display();
    return 0;
}

