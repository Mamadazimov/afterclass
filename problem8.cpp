#include <iostream>
using namespace std;
int main() {
    int size;
    cin >> size;
    vector<int> numbers(size);
    for (int i = 0; i < size; i++) {
        cin >> numbers[i];

    }
    for (int i = 0; i < numbers.size(); i++) {
        for (int j = i + 1; j < numbers.size();) {
            if (numbers[i] == numbers[j]) {
                numbers.erase(numbers.begin() + j);
            }
            else {
                j++;
            }
        }
    }
    for (int i = 0; i < numbers.size(); i++) {
        cout << numbers[i] << " ";

    }
}