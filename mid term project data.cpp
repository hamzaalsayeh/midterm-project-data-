
#include <iostream>
#include <queue>
#include <string>

struct Customer {
    int id;
    std::string name;
};

int main() {
    std::queue<Customer> q;
    int nextID = 1, choice;

    while (true) {
        std::cout << "\n1. Add  2. Serve  3. Peek  4. Size  5. View All  6. Exit\nChoice: ";
        std::cin >> choice;
        std::cin.ignore();

        if (choice == 1) {
            std::string name;
            std::cout << "Name: ";
            std::getline(std::cin, name);
            q.push({nextID++, name});
            std::cout << "Added: #" << nextID - 1 << " - " << name << "\n";

        } else if (choice == 2) {
            if (q.empty()) { std::cout << "Queue is empty!\n"; continue; }
            std::cout << "Served: #" << q.front().id << " - " << q.front().name << "\n";
            q.pop();

        } else if (choice == 3) {
            if (q.empty()) { std::cout << "Queue is empty!\n"; continue; }
            std::cout << "Next: #" << q.front().id << " - " << q.front().name << "\n";

        } else if (choice == 4) {
            std::cout << "Waiting: " << q.size() << "\n";

        } else if (choice == 5) {
            if (q.empty()) { std::cout << "Queue is empty!\n"; continue; }
            auto temp = q; // copy to preserve original
            while (!temp.empty()) {
                std::cout << "  #" << temp.front().id << " - " << temp.front().name << "\n";
                temp.pop();
            }

        } else if (choice == 6) {
            std::cout << "Goodbye!\n";
            break;

        } else {
            std::cout << "Invalid choice.\n";
        }
    }
    return 0;
}
