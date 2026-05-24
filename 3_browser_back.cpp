#include <iostream>
#include <stack>
#include <string>
using namespace std;

stack<string> pages;

void visitPage() {
    string page;
    cout << "Enter page URL: ";
    cin.ignore();
    getline(cin, page);
    pages.push(page);
    cout << "Visited: " << page << "\n";
}

void goBack() {
    if (pages.empty()) {
        cout << "No pages visited.\n";
        return;
    }
    pages.pop();
    if (pages.empty())
        cout << "No more pages.\n";
    else
        cout << "Back to: " << pages.top() << "\n";
}

void showCurrent() {
    if (pages.empty())
        cout << "No current page.\n";
    else
        cout << "Current page: " << pages.top() << "\n";
}

int main() {
    int choice;
    do {
        cout << "\n1. Visit Page\n2. Go Back\n3. Show Current\n0. Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) visitPage();
        else if (choice == 2) goBack();
        else if (choice == 3) showCurrent();
    } while (choice != 0);
    return 0;
}
