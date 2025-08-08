#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    vector<string> tasks;
    int choice;

    while (true)
    {
        // Display Menu
        cout << "\n=== To-Do List Menu ===" << endl;
        cout << "1. Add Task" << endl;
        cout << "2. View All Tasks" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        cin.ignore();

        if (choice == 1)
        {
            string task;
            cout << "Enter your task: ";
            getline(cin, task);
            tasks.push_back(task);
            cout << "Task added!" << endl;
        }

        else if (choice == 2)
        {
            cout << "\nYour Task:" << endl;
            for (int i = 0; i < tasks.size(); i++)
            {
                cout << i++ << ". " << tasks[i] << endl;
            }
        }

        else if (choice == 3)
        {
            cout << "Exiting the program. Goodbye!" << endl;
            break;
        }

        else
        {
            cout << "Invalid choice. Please try again." << endl;
        }
    }
}