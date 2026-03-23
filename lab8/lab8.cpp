//#include <iostream>
//using namespace std;
//
//class Square {
//protected:
//    int number;
//public:
//    void setNumber(int n) { 
//        number = n; 
//    }
//    int computeSquare();
//};
//
//int Square::computeSquare() {
//    return number * number;
//}
//
//class Cube : public Square {
//public:
//    int computeCube();
//};
//
//int Cube::computeCube() {
//    return computeSquare() * number;
//}
//
//int main() {
//    Cube obj;
//    int n;
//    cout << "Enter a number: ";
//    cin >> n;
//    obj.setNumber(n);
//
//    cout << "Square of " << n << " = " << obj.computeSquare() << endl;
//    cout << "Cube of " << n << " = " << obj.computeCube() << endl;
//
//    return 0;
//}

#include <iostream>
#include <string>
using namespace std;

// Base class
class Student {
protected:
    string name;
    int roll_number;
    string address;

public:
    void setName(string n);
    void setRoll(int r);
    void setAddress(string a);

    string getName();
    int getRoll();
    string getAddress();
};

// Member function definitions using scope resolution operator
void Student::setName(string n) {
    name = n;
}

void Student::setRoll(int r) {
    roll_number = r;
}

void Student::setAddress(string a) {
    address = a;
}

string Student::getName() {
    return name;
}

int Student::getRoll() {
    return roll_number;
}

string Student::getAddress() {
    return address;
}

// Derived class
class Marks : public Student {
private:
    int m1, m2, m3;

public:
    void setMarks(int a, int b, int c);
    int getTotal();
    float getAverage();
};

// Member function definitions using scope resolution operator
void Marks::setMarks(int a, int b, int c) {
    m1 = a;
    m2 = b;
    m3 = c;
}

int Marks::getTotal() {
    return m1 + m2 + m3;
}

float Marks::getAverage() {
    return getTotal() / 3.0;
}

// Main function
int main() {
    Marks s;
    string name, address;
    int roll, a, b, c;

    cout << "Enter name: ";
    cin >> name;
    cout << "Enter roll number: ";
    cin >> roll;
    cin.ignore();
    cout << "Enter address: ";
    getline(cin, address);

    s.setName(name);
    s.setRoll(roll);
    s.setAddress(address);

    cout << "Enter marks for 3 subjects:\n";
    cout << "Subject 1: ";
    cin >> a;
    cout << "Subject 2: ";
    cin >> b;
    cout << "Subject 3: ";
    cin >> c;

    s.setMarks(a, b, c);

    // Display results using getter functions
    cout << "\n--- Student Detail ---\n";
    cout << "Name: " << s.getName() << endl;
    cout << "Roll No: " << s.getRoll() << endl;
    cout << "Address: " << s.getAddress() << endl;

    cout << "\n--- Marks ---\n";
    cout << "Total Marks: " << s.getTotal() << endl;
    cout << "Average Marks: " << s.getAverage() << endl;

    return 0;
}


//#include <iostream>
//#include <string>
//using namespace std;
//
//// Base class
//class Employee {
//protected:
//    string name;
//    int id;
//
//public:
//    void input();
//    void show();
//};
//
//// Member function definitions
//void Employee::input() {
//    cout << "Enter name of the employee: ";
//    cin >> name;
//    cout << "Enter the identification number of the employee: ";
//    cin >> id;
//}
//
//void Employee::show() {
//    cout << "Name is: " << name << endl;
//    cout << "ID is: " << id << endl;
//}
//
//// Derived class Manager
//class Manager : public Employee {
//private:
//    string title;
//    string salary;
//
//public:
//    void input();
//    void show();
//};
//
//void Manager::input() {
//    Employee::input();
//    cout << "Enter Title: ";
//    cin.ignore();
//    getline(cin, title);
//    cout << "Enter the Salary: ";
//    getline(cin, salary);
//}
//
//void Manager::show() {
//    cout << "\nData for Manager:" << endl;
//    Employee::show();
//    cout << "Title: " << title << endl;
//    cout << "Salary: " << salary << endl;
//}
//
//// Derived class Scientist
//class Scientist : public Employee {
//private:
//    int publications;
//    string salary;
//
//public:
//    void input();
//    void show();
//};
//
//void Scientist::input() {
//    Employee::input();
//    cout << "Enter the number of publications: ";
//    cin >> publications;
//    cout << "Enter the Salary: ";
//    cin >> salary;
//}
//
//void Scientist::show() {
//    cout << "\nData for Scientist:" << endl;
//    Employee::show();
//    cout << "Publications: " << publications << endl;
//    cout << "Salary: " << salary << endl;
//}
//
//// Derived class Clerk
//class Clerk : public Employee {
//private:
//    int overtime;
//
//public:
//    void input();
//    void show();
//};
//
//void Clerk::input() {
//    Employee::input();
//    cout << "Enter the number of Overtime hours worked: ";
//    cin >> overtime;
//}
//
//void Clerk::show() {
//    cout << "\nData for Clerk:" << endl;
//    Employee::show();
//    cout << "Overtime: " << overtime << endl;
//}
//
//// Main function
//int main() {
//    Manager m;
//    Scientist s;
//    Clerk c;
//
//    cout << "Enter the data for Manager:\n";
//    m.input();
//
//    cout << "\nEnter the data for Scientist:\n";
//    s.input();
//
//    cout << "\nEnter the data for Clerk:\n";
//    c.input();
//
//    cout << "\n************************************\n";
//
//    m.show();
//    s.show();
//    c.show();
//
//    return 0;
//}