#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> tasks;
    string task;
    while (true) {
        cout << "Enter task (or 'exit'): ";
        getline(cin, task);
        if (task == "exit") break;
        tasks.push_back(task);
    }

    cout << "Your tasks:\n";
    for (auto &t : tasks)
        cout << "- " << t << endl;
}
