#include <iostream>

using namespace std;

//returns reference to an existing integer
int& change(int aa[], int i) {
    //change aa[i] = 444;
    return aa[i];
}

void change2(int aa[], int i, int val) {
    aa[i] = val;
}

void print(const int aa[], int n) {
    for (int i = 0; i < n; i++) cout << aa[i] << " ";
    cout << endl;
}

int main() {
    const int N = 5;
    int aa[N] = {1, 8, 4, 6, 5};
    print(aa, N);
    change(aa, 2) = 444;
    print(aa, N);
    change2(aa, 3, 666);
    print(aa, N);
    return 0;
}
