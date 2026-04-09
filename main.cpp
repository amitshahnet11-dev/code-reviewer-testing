#include <iostream>
#include <string>
#include <thread>
#include <fstream>
#include <limits>
#include <mutex>
#include <memory>
using namespace std;

mutex mtx;

int main() {
    string password;
    cout << "Enter password: ";
    cin >> password;

    string buffer = "Safe string handling";

    string input;
    cout << "Enter something: ";
    getline(cin >> ws, input);

    unique_ptr<int[]> arr(new int[100]);
    arr[0] = 42;

    long long x = numeric_limits<int>::max();
    if (x + 1 > numeric_limits<int>::max()) {
        cout << "Integer overflow prevented." << endl;
    } else {
        x += 1;
    }

    int shared = 0;
    auto task = [&]() {
        for (int i = 0; i < 1000; i++) {
            lock_guard<mutex> lock(mtx);
            shared++;
        }
    };
    thread t1(task), t2(task);
    t1.join();
    t2.join();
    cout << "Shared value: " << shared << endl;

    ifstream file("nonexistent.txt");
    if (!file) {
        cerr << "Error: file could not be opened." << endl;
    } else {
        string fileContent;
        file >> fileContent;
        cout << "File content: " << fileContent << endl;
    }

    cout << "Program finished." << endl;
    return 0;
}
