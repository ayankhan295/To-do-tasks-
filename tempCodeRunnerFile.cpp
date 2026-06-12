        cout << "\n===== TASK LIST =====\n";

        for (int i = 0; i < tasks.size(); i++) {
            cout << i + 1 << ". "
                 << tasks[i].description
                 << " ["
                 << (tasks[i].completed ? "Completed" : "Pending")
                 << "]\n";
        }
    }

    void markCompleted() {
        if (tasks.empty()) {
            cout << "No tasks available.\n";
            return;
        }

        viewTasks();

        int taskNumber;
        cout << "\nEnter task number to mark as completed: ";
        cin >> taskNumber;

        if (taskNumber < 1 || taskNumber > tasks.size()) {
            cout << "Invalid task number.\n";
            return;
        }

        tasks[taskNumber - 1].completed = true;
        cout << "Task marked as completed.\n";
    }

    void saveToFile() {
        ofstream file("tasks.txt");

        for (const auto& task : tasks) {
            file << task.description << "|"
                 << task.completed << endl;
        }

        file.close();
        cout << "Tasks saved successfully.\n";
    }

    void loadFromFile() {
        ifstream file("tasks.txt");

        if (!file) {
            cout << "No saved task file found.\n";
            return;
        }

        tasks.clear();

        string line;

        while (getline(file, line)) {
            size_t pos = line.find('|');

            if (pos != string::npos) {
                string desc = line.substr(0, pos);
                bool status = stoi(line.substr(pos + 1));

                tasks.push_back(Task(desc, status));
            }
        }

        file.close();
        cout << "Tasks loaded successfully.\n";
    }
};

int main() {
    TodoList todo;
    int choice;

    do {
        cout << "\n===== TO-DO LIST MENU =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Save Tasks\n";
        cout << "5. Load Tasks\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            todo.addTask();
            break;

        case 2:
            todo.viewTasks();
            break;

        case 3:
            todo.markCompleted();