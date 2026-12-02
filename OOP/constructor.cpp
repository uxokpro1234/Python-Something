#include <iostream>

using namespace std;

class person {
public:
    string name;
    int sem;
    string courses;
    
    void print() {
        cout << name << " " << sem << " " << courses << endl;
    }
    void add_course(const string &c) {
        courses += (c + " ");
    }
    void remove_courses() {
        courses = "";
    }
    void change_semester(int s) {
        sem = s;
    }
    person(const string &n, int s) {
        name = n;
        sem = s;
        remove_courses();
    }
};

int main() {
    //initialize
    person s1("John", 1);
    person s2("Liza", 2);
    //person s1, s2;
    //john
    //s1.name = "John";
    //s1.sem = 1;
    //s1.courses = "";
    //liza
    //s2.name = "Liza";
    //s2.sem = 2;
    //s2.courses = "";

    s1.courses += "Algebra ";
    s1.courses += "Prg ";
    s1.courses += "Web ";

    s2.courses += "Economics ";
    s2.courses += "Prg ";
    s1.print();
    s2.print();
    //cout << s1.name << " " << s1.sem << " " << s1.courses<<endl;
    //cout << s2.name << " " << s2.sem << " " << s2.courses<<endl;

    s1.courses = "";
    s1.courses = "Algebra ";
    s1.courses = "Web ";
    s1.sem++;
    s1.print();
    //cout << s1.name << " " << s1.sem << " " << s1.courses << endl;

    return 0;
}
