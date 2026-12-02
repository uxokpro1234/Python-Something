#include <iostream>

using namespace std;
//output       //input
pair<int, int> plusmult(int a, int b) {
    return pair<int, int>(a + b, a * b);
}

int main() {
    //we get both + and * here.
    pair<int, int> out = plusmult(5,7);
    cout << out.first << " " << out.second << endl;
    return 0;
}
