#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;
    string accountHolderName;

public:
    void setAccountNumber(int accNum) {
        accountNumber = accNum;
    }

    int getAccountNumber() {
        return accountNumber;
    }

    void setBalance(double bal) {
        balance = bal;
    }

    double getBalance() {
        return balance;
    }

    void setAccountHolderName(string name) {
        accountHolderName = name;
    }

    string getAccountHolderName() {
        return accountHolderName;
    }
};

int main() {
    BankAccount account;
    string accNumStr, balStr, name;

    cout << "Enter Account Number: ";
    getline(cin, accNumStr);

    cout << "Enter Account Holder Name: ";
    getline(cin, name);

    cout << "Enter Balance: ";
    getline(cin, balStr);

    int accNum = stoi(accNumStr);
    double bal = stod(balStr);

    account.setAccountNumber(accNum);
    account.setAccountHolderName(name);
    account.setBalance(bal);

    cout << "\n----- Account Details -----\n";
    cout << "Account Number: " << account.getAccountNumber() << endl;
    cout << "Account Holder: " << account.getAccountHolderName() << endl;
    cout << "Balance: $" << account.getBalance() << endl;

    return 0;
}

#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string name;
    int accNumber;
    float balance;

public:
    void setDetails(string n, int a) {
        name = n;
        accNumber = a;
        balance = 0.0;
    }

    void Deposit(float amount) {
        if (amount > 0)
            balance += amount;
        else
            cout << "Invalid deposit amount." << endl;
    }

    void Withdraw(float amount) {
        if (amount <= balance && amount > 0)
            balance -= amount;
        else
            cout << "Insufficient funds or invalid amount." << endl;
    }

    float CheckBalance() const {
        return balance;
    }

    void displayDetails() const {
        cout << "\nAccount Holder: " << name << endl;
        cout << "Account Number: " << accNumber << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account;
    string name;
    int accNumber;
    float amount;

    cout << "Enter account holder name: ";
    getline(cin, name);

    cout << "Enter account number: ";
    cin >> accNumber;

    account.setDetails(name, accNumber);

    cout << "Enter amount to deposit: ";
    cin >> amount;
    account.Deposit(amount);

    cout << "Enter amount to withdraw: ";
    cin >> amount;
    account.Withdraw(amount);

    account.displayDetails();

    cout << "\nFinal Balance: " << account.CheckBalance() << endl;

    return 0;
}

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    char grade;

public:
    // Setter for name
    void setName(string n) {
        if (!n.empty())
            name = n;
        else
            cout << "Invalid name!" << endl;
    }

    // Setter for roll number
    void setRollNumber(int r) {
        if (r > 0)
            rollNumber = r;
        else
            cout << "Invalid roll number!" << endl;
    }

    // Setter for grade (only A–F allowed)
    void setGrade(char g) {
        if (g >= 'A' && g <= 'F')
            grade = g;
        else
            cout << "Invalid grade! Must be between A and F." << endl;
    }

    // Getters
    string getName() const {
        return name;
    }

    int getRollNumber() const {
        return rollNumber;
    }

    char getGrade() const {
        return grade;
    }

    // Display function
    void display() const {
        cout << "\nStudent Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Grade: " << grade << endl;
    }
};

int main() {
    Student s;
    string name;
    int roll;
    char grade;

    cout << "Enter student name: ";
    getline(cin, name);
    s.setName(name);

    cout << "Enter roll number: ";
    cin >> roll;
    s.setRollNumber(roll);

    cout << "Enter grade (A-F): ";
    cin >> grade;
    s.setGrade(grade);

    s.display();

    return 0;
}


#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    char grade;

public:
    void setName(string n) {
        if (!n.empty())
            name = n;
        else
            cout << "Invalid name!" << endl;
    }

    void setRollNumber(int r) {
        if (r > 0)
            rollNumber = r;
        else
            cout << "Invalid roll number!" << endl;
    }

    void setGrade(char g) {
        if (g >= 'A' && g <= 'F')
            grade = g;
        else
            cout << "Invalid grade! Must be between A and F." << endl;
    }

    string getName() const {
        return name;
    }

    int getRollNumber() const {
        return rollNumber;
    }

    char getGrade() const {
        return grade;
    }

    void display() const {
        cout << "\nStudent Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Grade: " << grade << endl;
    }
};

int main() {
    Student s;
    string name;
    int roll;
    char grade;

    cout << "Enter student name: ";
    getline(cin, name);
    s.setName(name);

    cout << "Enter roll number: ";
    cin >> roll;
    s.setRollNumber(roll);

    cout << "Enter grade (A-F): ";
    cin >> grade;
    s.setGrade(grade);

    s.display();

    return 0;
}


#include <iostream>
using namespace std;

class Date {
private:
    int year;
    int month;
    int day;

public:
    void setDate() {
        cout << "Enter day: ";
        cin >> day;
        cout << "Enter month: ";
        cin >> month;
        cout << "Enter year: ";
        cin >> year;
    }

    void printDate() {
        cout << "Date: " << day << "/" << month << "/" << year << endl;
    }
};

int main() {
    Date d;
    d.setDate();
    d.printDate();
    return 0;
}


#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    string city;
    int age;

public:
    void input() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter city: ";
        getline(cin, city);
        cout << "Enter age: ";
        cin >> age;
        cin.ignore(); // clear input buffer for next getline
    }

    int getAge() {
        return age;
    }

    void display() {
        cout << "\nName: " << name << endl;
        cout << "City: " << city << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Person p1, p2;

    cout << "Enter details of first person:\n";
    p1.input();

    cout << "\nEnter details of second person:\n";
    p2.input();

    cout << "\n--- Result ---";
    if (p1.getAge() > p2.getAge()) {
        cout << "\nElder person details:";
        p1.display();
    } 
    else if (p2.getAge() > p1.getAge()) {
        cout << "\nElder person details:";
        p2.display();
    } 
    else {
        cout << "\nBoth persons are of the same age." << endl;
    }

    return 0;
}


#include <iostream>
using namespace std;

class Rectangle {
private:
    float length;
    float width;

public:
    void setDimensions(float l, float w) {
        length = l;
        width = w;
    }

    float getArea() const {
        return length * width;
    }
};

int main() {
    Rectangle r;
    float l, w;

    cout << "Enter length: ";
    cin >> l;
    cout << "Enter width: ";
    cin >> w;

    r.setDimensions(l, w);
    cout << "Area of rectangle: " << r.getArea() << endl;

    return 0;
}

#include <iostream>
using namespace std;

class Circle {
private:
    const float PI = 3.14159;
    float radius;

public:
    void setRadius(float r) {
        radius = r;
    }

    float getArea() const;
};

// Definition of getArea() outside the class
float Circle::getArea() const {
    return PI * radius * radius;
}

int main() {
    Circle c;
    float r;

    cout << "Enter radius of the circle: ";
    cin >> r;

    c.setRadius(r);

    cout << "Area of circle: " << c.getArea() << endl;

    return 0;
}


#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int id;
    float salary;

public:
    void setData(string n, int i, float s);
    void getData() const;
};

// Definition of member functions outside the class
void Employee::setData(string n, int i, float s) {
    name = n;
    id = i;
    salary = s;
}

void Employee::getData() const {
    cout << "\nEmployee Name: " << name << endl;
    cout << "Employee ID: " << id << endl;
    cout << "Employee Salary: " << salary << endl;
}

int main() {
    Employee e;
    string name;
    int id;
    float salary;

    cout << "Enter employee name: ";
    getline(cin, name);
    cout << "Enter employee ID: ";
    cin >> id;
    cout << "Enter employee salary: ";
    cin >> salary;

    e.setData(name, id, salary);
    e.getData();

    return 0;
}


#include <iostream>
using namespace std;

class RobotTaskEstimator {
private:
    float batteryLevel;
    int taskCount;

public:
    RobotTaskEstimator() {
        batteryLevel = 100.0;
        taskCount = 0;
    }

    void PerformTask(int minutes) {
        float requiredBattery = minutes * 2.0;
        if (batteryLevel >= requiredBattery) {
            batteryLevel -= requiredBattery;
            taskCount++;
            cout << "Task completed. Battery now at " << batteryLevel << "%.\n";
        } else {
            cout << "Not enough battery to complete this task.\n";
            batteryLevel = 0;
        }
    }

    float GetRemainingBattery() const {
        return batteryLevel;
    }

    int GetCompletedTasks() const {
        return taskCount;
    }
};

int main() {
    RobotTaskEstimator robot;
    int minutes;

    do {
        cout << "\nEnter estimated task time in minutes: ";
        cin >> minutes;

        if (minutes <= 0) {
            cout << "Invalid input! Enter a positive number.\n";
            continue;
        }

        float requiredBattery = minutes * 2.0;
        if (robot.GetRemainingBattery() < requiredBattery) {
            cout << "Robot does not have enough battery for this task.\n";
            break;
        }

        robot.PerformTask(minutes);

    } while (robot.GetRemainingBattery() > 0);

    cout << "\n--- Summary ---\n";
    cout << "Total tasks completed: " << robot.GetCompletedTasks() << endl;
    cout << "Remaining battery: " << robot.GetRemainingBattery() << "%" << endl;

    return 0;
}


