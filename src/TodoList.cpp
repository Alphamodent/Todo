#include "TodoList.h"
#include <algorithm>

int TodoList::add(const std::string& title) {
    Task t;
    t.id = nextId++;
    t.title = title;
    t.done = false;
    tasks.push_back(t);
    return t.id;
}

bool TodoList::toggle(int id) {
    for (auto& t : tasks) {
        if (t.id == id) { t.done = !t.done; return true; }
    }
    return false;
}

bool TodoList::remove(int id) {
    auto it = std::remove_if(tasks.begin(), tasks.end(),
                             [id](const Task& t){ return t.id == id; });
    if (it == tasks.end()) return false;
    tasks.erase(it, tasks.end());
    return true;
}
