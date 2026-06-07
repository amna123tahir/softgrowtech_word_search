#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("data.txt");
    if (!file) {
        cout << "could not open file" << endl;
        return 1;
    }
    string wordtosearch;
    string word;
    int count = 0;
    cout << "-- enter word to search: " << endl;
    cin >> wordtosearch;
    while (file >> word) {
        if (word == wordtosearch)
            count++;
    }
    file.close();
    if (count > 0)
        cout << "'" << wordtosearch << "' found " << count << " time(s)." << endl;
    else
        cout << "word not found in the file." << endl;

    return 0;
}   