#include <iostream>
#include <cstring>
int main()
{
    char name[50];
    int rollNo, age, classNum, semester;
    char gender;
    float percentage;
    std::cout << "Enter Name: ";
    std::cin.getline(name, 50);
    std::cout << "Enter Roll No.: ";
    std::cin >> rollNo;
    std::cout << "Enter Age: ";
    std::cin >> age;
    std::cout << "Enter Gender (M/F): ";
    std::cin >> gender;
    std::cout << "Enter Class: ";
    std::cin >> classNum;
    std::cout << "Enter Semester: ";
    std::cin >> semester;
    std::cout << "Enter Percentage: ";
    std::cin >> percentage;
    std::cout << "\nStudent Details:\n";
    std::cout << "Name: " << name << std::endl;
    std::cout << "Roll No.: " << rollNo << std::endl;
    std::cout << "Age: " << age << std::endl;
    std::cout << "Gender: " << gender << std::endl;
    std::cout << "Class: " << classNum << std::endl;
    std::cout << "Semester: " << semester << std::endl;
    std::cout << "Percentage: " << percentage << std::endl;
    return 0;
}
