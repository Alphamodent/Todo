#pragma once
#include <vector>
#include "Task.h"

class TodoList {
public:
    // Add returns assigned id
    int add(const std::string& title);

    // Toggle completion status by id (true if found)
    bool toggle(int id);

    // Remove by id (true if found)
    bool remove(int id);

    // Read-only access to tasks
    const std::vector<Task>& all() const { return tasks; }

private:
    std::vector<Task> tasks;
    int nextId = 1;
};
