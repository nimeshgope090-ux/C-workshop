//Shape Area Calculator
/*#include <iostream>
using namespace std;
class Shape
{
public:
    virtual void area() = 0;

    virtual ~Shape()
    {
        cout << "Shape Destructor" << endl;
    }
};

class Circle : public Shape
{
    float r;

public:
    Circle(float x)
    {
        r = x;
    }

    void area()
    {
        cout << "Area of Circle = " << 3.14 * r * r << endl;
    }

    ~Circle()
    {
        cout << "Circle Destructor" << endl;
    }
};
class Rectangle : public Shape
{
    float l, b;

public:
    Rectangle(float x, float y)
    {
        l = x;
        b = y;
    }

    void area()
    {
        cout << "Area of Rectangle = " << l * b << endl;
    }

    ~Rectangle()
    {
        cout << "Rectangle Destructor" << endl;
    }
};
class Square : public Shape
{
    float s;

public:
    Square(float x)
    {
        s = x;
    }

    void area()
    {
        cout << "Area of Square = " << s * s << endl;
    }

    ~Square()
    {
        cout << "Square Destructor" << endl;
    }
};
int main()
{
    Shape *p;
    Circle c(5);
    Rectangle r(10, 5);
    Square s(4);
    p = &c;
    p->area();
    p = &r;
    p->area();
    p = &s;
    p->area();
    return 0;
}
*/



//2 Employee Management System


#include <iostream>
#include <fstream>
using namespace std;

class Employee
{
public:
    int id;
    string name;
    float salary;

    void getData()
    {
        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Employee Salary: ";
        cin >> salary;
    }

    void display()
    {
        cout << "\nEmployee ID: " << id;
        cout << "\nEmployee Name: " << name;
        cout << "\nEmployee Salary: " << salary << endl;
    }
};

class Department
{
public:
    string deptName;
    Employee emp;

    void input()
    {
        cout << "Enter Department Name: ";
        cin >> deptName;

        emp.getData();
    }

    void show()
    {
        cout << "\nDepartment: " << deptName;
        emp.display();
    }
};

int main()
{
    Department d;

    d.input();
    d.show();
    ofstream fout("employee.txt");

    if (fout.is_open())
    {
        fout << d.deptName << endl;
        fout << d.emp.id << endl;
        fout << d.emp.name << endl;
        fout << d.emp.salary << endl;

        fout.close();
        cout << "\nData saved successfully!";
    }
    else
    {
        cout << "\nFile opening error!";
    }

    return 0;
}


//3 Generic Calculator



#include <iostream>
using namespace std;

// Function Template
template <class T>
T add(T a, T b)
{
    return a + b;
}

// Class Template
template <class T>
class Calculator
{
public:
    T a, b;

    Calculator(T x, T y)
    {
        a = x;
        b = y;
    }

    void display()
    {
        cout << "Addition = " << a + b << endl;
        cout << "Subtraction = " << a - b << endl;
        cout << "Multiplication = " << a * b << endl;

        if (b != 0)
            cout << "Division = " << a / b << endl;
        else
            cout << "Division not possible" << endl;
    }
};

// Template Specialization
template <>
class Calculator<string>
{
public:
    string a, b;

    Calculator(string x, string y)
    {
        a = x;
        b = y;
    }

    void display()
    {
        cout << "First String: " << a << endl;
        cout << "Second String: " << b << endl;
        cout << "Combined String: " << a + b << endl;
    }
};

int main()
{
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    // Function Template
    cout << "Addition using Function Template = "
         << add(x, y) << endl;

    // Class Template
    Calculator<int> c(x, y);
    c.display();

    // Template Specialization
    Calculator<string> s("Hello ", "World");
    s.display();

    return 0;
}





//4 Student Marks Analyzer






#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> marks = {75, 45, 90, 60, 85};

    // Display marks using for_each
    cout << "Student Marks: ";
    for_each(marks.begin(), marks.end(), [](int m) {
        cout << m << " ";
    });

    // Sort marks
    sort(marks.begin(), marks.end());

    cout << "\nSorted Marks: ";
    for_each(marks.begin(), marks.end(), [](int m) {
        cout << m << " ";
    });

    // Find marks greater than 80
    auto result = find_if(marks.begin(), marks.end(), [](int m) {
        return m > 80;
    });

    if (result != marks.end())
        cout << "\nFirst mark above 80: " << *result;

    // Count students who passed (marks >= 40)
    int pass = count_if(marks.begin(), marks.end(), [](int m) {
        return m >= 40;
    });

    cout << "\nPassed Students: " << pass;

    return 0;
}



//5 Library Management System with Unit Testing





#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

class Library {
    vector<string> books;

public:
    // Add book
    void addBook(string name) {
        books.push_back(name);
    }

    // Display books
    void displayBooks() {
        for (string b : books) {
            cout << b << endl;
        }
    }

    // Search book
    bool searchBook(string name) {
        for (string b : books) {
            if (b == name)
                return true;
        }
        return false;
    }

    // Count books
    int countBooks() {
        return books.size();
    }
};

int main() {
    Library l;

    l.addBook("C++");
    l.addBook("Java");
    l.addBook("Python");

    cout << "Library Books:\n";
    l.displayBooks();

    // Unit testing using assertions
    assert(l.searchBook("C++") == true);
    assert(l.searchBook("HTML") == false);
    assert(l.countBooks() == 3);

    cout << "\nAll Tests Passed!";

    return 0;
}

