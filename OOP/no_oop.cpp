#include <iostream>

using namespace std;

int main() {
    string name1 = "John";
    int sem1 = 1;
    string courses1;
    string name2 = "Liza";
    int sem2 = 2;
    string courses2;

    courses1 += "Algebra ";
    courses1 += "Prg ";
    courses1 += "Web ";
    courses2 += "Economics ";
    courses2 += "Prg ";
    cout<<name1<<" "<<sem1<<" "<<courses1<<endl;
    cout<<name2<<" "<<sem2<<" "<<courses2<<endl;
    courses1 = "";
    courses1 += "Algebra ";
    courses1 += "Web ";
    sem1++;
    cout<<name1<<" "<<sem1<<" "<<courses1<<endl;
    return 0;
}
