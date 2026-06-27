
#include <iostream>
#include <stack>
#include <queue>
#include <string>
#include <vector>
#include <functional> // for greater<>

using namespace std;

int main() {
    cout << "=== Demonstrating std::stack ===\n";
    stack<int> undoSteps;

    // Simulate user actions (step IDs)
    undoSteps.push(1); // typed text
    undoSteps.push(2); // applied bold
    undoSteps.push(3); // inserted image

    cout << "Last action performed (top): " << undoSteps.top() << endl;
    undoSteps.pop(); // undo last action
    cout << "After undo, new top action: " << undoSteps.top() << endl;
    cout << "Remaining actions count: " << undoSteps.size() << "\n\n";

    // ----------------------------------------------------

    cout << "=== Demonstrating std::queue ===\n";
    queue<string> printQueue;

    // Jobs entering the printer queue
    printQueue.push("Doc_A.pdf");
    printQueue.push("Doc_B.pdf");
    printQueue.push("Doc_C.pdf");

    cout << "First job in queue: " << printQueue.front() << endl;
    cout << "Last job in queue: " << printQueue.back() << endl;

    printQueue.pop(); // first document printed
    cout << "Next job to be printed: " << printQueue.front() << endl;
    cout << "Jobs left in queue: " << printQueue.size() << "\n\n";

    // ----------------------------------------------------

    cout << "=== Demonstrating std::priority_queue (Max-Heap) ===\n";
    priority_queue<int> emergencyCases;

    // Patient priority levels (higher = more critical)
    emergencyCases.push(2);  // mild
    emergencyCases.push(5);  // severe
    emergencyCases.push(3);  // moderate

    cout << "Treating patients by severity: ";
    while (!emergencyCases.empty()) {
        cout << emergencyCases.top() << " "; // highest priority first
        emergencyCases.pop();
    }
    cout << "\n\n";

    // ----------------------------------------------------

    cout << "=== Demonstrating std::priority_queue (Min-Heap) ===\n";
    priority_queue<int, vector<int>, greater<int>> tasks;

    // Task deadlines (lower number = earlier deadline)
    tasks.push(7);  // due in 7 days
    tasks.push(2);  // due in 2 days
    tasks.push(5);  // due in 5 days

    cout << "Completing tasks by earliest deadline: ";
    while (!tasks.empty()) {
        cout << tasks.top() << " "; // smallest first
        tasks.pop();
    }
    cout << "\n\n";

    // ----------------------------------------------------

    cout << "=== Demonstrating std::priority_queue with Custom Comparator ===\n";

    struct CompareLength {
        bool operator()(const string& a, const string& b) const {
            return a.length() < b.length(); // longest string first
        }
    };

    priority_queue<string, vector<string>, CompareLength> wordQueue;
    wordQueue.push("C++");
    wordQueue.push("Programming");
    wordQueue.push("STL");

    cout << "Processing words by length (longest first): ";
    while (!wordQueue.empty()) {
        cout << wordQueue.top() << " ";
        wordQueue.pop();
    }
    cout << "\n";

    return 0;
}

