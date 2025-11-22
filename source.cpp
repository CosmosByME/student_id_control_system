#include <iostream>
using namespace std;


void menu()
{
    cout << "===== Student ID Manager ====="<< endl;
    cout << "1. Add student" << endl;
    cout << "2. Insert student" << endl;
    cout << "3. Delete student" << endl;
    cout << "4. Search student" << endl;
    cout << "5. Sort student by ID" << endl;
    cout << "6. Display all students" << endl;
    cout << "7. Exit" << endl;
}


void add(int a[], int value, int &arraySize)
{
    a[arraySize] = value;
    arraySize++;
}

void insertStudent(int a[], int value, int position, int &arraySize)
{
    for (int i = arraySize - 1; i >= position; i--) {
        a[i+1] = a[i];
    }

    a[position] = value;
    arraySize++;
}

void deleteStudent(int a[], int position, int &arraySize)
{
    for (int i = position; i < arraySize; i++) {
        a[i] = a[i+1];
    }
    arraySize--;
}

void searchID(int a[], int id, int &arraySize)
{
    bool found = false;
    int index;
    for (int i = 0; i < arraySize; i++) {
        if (a[i]==id) {
            cout << "Student with ID "<< id << " found at index " << i << "."<< endl;
            found = true;
            break;
        }
    }

    if (found == false) {
        cout << "Student with ID "<< id << " not found."<< endl;
    }
}

void sortByID(int a[], int &arraySize)
{
    for (int pass = 0; pass < arraySize - 1; pass++) {
        for (int i = 0; i < arraySize - 1 - pass; i++) {
            if (a[i] > a[i+1]) {
                int temp = a[i+1];
                a[i+1] = a[i];
                a[i] = temp;
            }
        }
    }
}

void displayAllStudents(int a[], int &arraySize)
{
    cout << "Student IDs:"<< endl;
    for (int i = 0; i < arraySize; i++) {
    cout << "Index "<< i<< ": "<< a[i]<< endl;
    }
}


int main()
{
    int a[100000];
    int arraySize = 0;
    int option;
    int id;
    int index;

    do {
        menu();
        cout << "Enter your choice: ";
        cin >> option;

        switch (option)
        {
        case 1:
            cout << "Enter student ID: ";
            cin >> id;
            add(a, id, arraySize);
            cout << "Student added." << endl;
            cout << endl;
            continue;
        case 2:
            cout << "Enter position: ";
            cin >> index;
            cout << "Enter student ID: ";
            cin >> id;
            insertStudent(a, id, index, arraySize);
            cout << "Student inserted." << endl;
            cout << endl;
            continue;
        case 3:
            cout << "Enter index to delete: ";
            cin >> index;
            deleteStudent(a, index, arraySize);
            cout << "Student deleted." << endl;
            cout << endl;
            continue;
        case 4:
            cout << "Enter ID to search: ";
            cin >> id;
            searchID(a, id, arraySize);
            cout << endl;
            continue;
        case 5:
            sortByID(a, arraySize);
            cout << "Students sorted by ID in ascending order." << endl;
            cout << endl;
            continue;
        case 6:
            displayAllStudents(a, arraySize);
            cout << endl;
            continue;
        case 7:
            cout << "Thank you! Program ended." << endl;
            break;
        default:
            cout << "Invalid choice! Please try again." << endl;
            cout << endl;
            continue;
        }
    } while(option != 7);
    return 0;
}




