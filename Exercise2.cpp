#include <iostream>
#include <string>
using namespace std;
int main(){
    string name;
    int age;
    double gpa;
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter age: ";
    cin >> age;
    cout <<  "Enter GPA: ";
    cin >> gpa;
    cout << "Name:" << name <<" Age:"<< age << " GPA:"<< gpa;
    return  0;
}