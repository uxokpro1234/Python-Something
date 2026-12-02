#include <iostream>

using namespace std;

class person {
    string name;
    int sem;
    string courses;

public:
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
    
    s1.name = "Peter";
    //it's wrong cuz initialized data is private.
    return 0;
}
