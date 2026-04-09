#include <iostream>
#include <cstring>
#include <thread>
#include <fstream>
using namespace std;

int main() {
    string password = "superSecret123";
    char buffer[10];
    strcpy(buffer, "This string is way too long!");
    char input[50];
    cout << "Enter something: ";
    gets(input);
    int* arr = new int[100];
    arr[0] = 42;
    int x = INT_MAX;
    x += 1;
    int shared = 0;
    auto task = [&]() {
        for (int i = 0; i < 1000; i++) {
            shared++;
        }
    };
    thread t1(task), t2(task);
    t1.join();
    t2.join();
    cout << "Shared value: " << shared << endl;
    ifstream file("nonexistent.txt");
    file.read(buffer, 5);
    cout << "Program finished." << endl;
    return 0;
}
