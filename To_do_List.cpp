#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

vector<string> tasks;

//Load task from file
void loadTaskFromFile() {
    fstream file("tasks.txt");
    string line;
    while (getline (file, line)) {
        if (!line.empty()) {
            tasks.push_back(line);
        }
    }
    file.close();
}

//Save tasks to file
void saveTasksToFile() {
    ofstream file("tasks.txt");
    for (const string& task : tasks ) {
        file << task << endl;
    }
    file.close();
}

int main()
{
    int choice;

    //Load saved tasks at start
    loadTaskFromFile();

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
            cout << "\nEnter your task: ";
            getline(cin, task);
            tasks.push_back(task);
            cout << "Task added!" << endl;
        }

        else if (choice == 2)
        {
            cout << "\nYour Task:" << endl;
            for (int i = 0; i < tasks.size(); i++)
                {
                    cout << i+1 << ". " << tasks[i] << endl;
                }
        }

        else if (choice == 3)
        {
            saveTasksToFile();
            cout << "Exiting the program. Goodbye!" << endl;
            break;
        }

        else
        {
            cout << "Invalid choice. Please try again." << endl;
        }
    }
}
