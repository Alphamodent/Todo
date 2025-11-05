#include <iostream>
#include <limits>
#include <string>
#include "TodoList.h"

static void print_tasks(const TodoList& list) {
    const auto& ts = list.all();
    if (ts.empty()) {
        std::cout << "(No tasks)\n";
        return;
    }
    std::cout << "ID  Done  Title\n";
    std::cout << "-----------------------------\n";
    for (const auto& t : ts) {
        std::cout << t.id << "   "
                  << (t.done ? "[x] " : "[ ] ")
                  << t.title << "\n";
    }
}

int main() {
    TodoList todos;

    while (true) {
        std::cout << "\n==== TODO MENU ====\n"
                  << "1) Add task\n"
                  << "2) List tasks\n"
                  << "3) Toggle complete\n"
                  << "4) Delete task\n"
                  << "0) Quit\n"
                  << "Select: ";

        int choice = -1;
        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Enter a number.\n";
            continue;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (choice == 0) {
            std::cout << "Bye!\n";
            break;
        }

        switch (choice) {
            case 1: {
                std::string title;
                std::cout << "Title: ";
                std::getline(std::cin, title);
                int id = todos.add(title);
                std::cout << "Added task #" << id << "\n";
                break;
            }
            case 2:
                print_tasks(todos);
                break;
            case 3: {
                std::cout << "Enter task id: ";
                int id;
                if (std::cin >> id) {
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    if (todos.toggle(id)) std::cout << "Toggled.\n";
                    else std::cout << "Task not found.\n";
                } else {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Invalid id.\n";
                }
                break;
            }
            case 4: {
                std::cout << "Enter task id: ";
                int id;
                if (std::cin >> id) {
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    if (todos.remove(id)) std::cout << "Deleted.\n";
                    else std::cout << "Task not found.\n";
                } else {
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    std::cout << "Invalid id.\n";
                }
                break;
            }
            default:
                std::cout << "Unknown option.\n";
        }
    }
    return 0;
}
