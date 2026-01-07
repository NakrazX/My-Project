#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;
    float score;

public:
    // Constructor
    Student() : id(0), name(""), score(0.0) {}
    Student(int id, string name, float score) : id(id), name(name), score(score) {}

    // Setters
    void setId(int id) { this->id = id; }
    void setName(string name) { this->name = name; }
    void setScore(float score) { this->score = score; }

    // Getters
    int getId() const { return id; }
    string getName() const { return name; }
    float getScore() const { return score; }
    // Display
    void display() const {
        cout << "ID: " << id << ", Name: " << name << ", Score: " << score << endl;
    }
};

// Functions
void addStudent(Student students[], int &n) {
    int id;
    string name;
    float score;

    cout << "Enter ID: ";
    cin >> id;
    cout << "Enter Name: ";
    cin.ignore(); // Clear newline from input buffer
    getline(cin, name);
    cout << "Enter Score: ";
    cin >> score;

    students[n] = Student(id, name, score);
    n++;
}

void showAllStudents(const Student students[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << ": ";
        students[i].display();
    }
}

int main() {
    Student students[100];
    int n = 0; // Number of students
    int menu;

    do {
        cout << "Menu: 1. Add Student  2. Show All  3. Exit\n";
        cout << "Choose an option: ";
        cin >> menu;

        switch (menu) {
        case 1:
            addStudent(students, n);
            break;
        case 2:
            showAllStudents(students, n);
            break;
        case 3:
            cout << "Exiting program." << endl;
            break;
        default:
            cout << "Invalid option. Try again." << endl;
        }
    } while (menu != 3);

    return 0;
}
