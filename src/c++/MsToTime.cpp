#include <iostream>
#include <iomanip>
#include <string>
#include <chrono>


using namespace std;


int main() {
    time_t timestamp;
    cout << "Please enter timestamp" << endl;
    cout << "> ";
    cin >> timestamp;

    timestamp = timestamp / 1000;

    cout << put_time(localtime(&timestamp), "%Y-%m-%d %H:%M:%S");
}
