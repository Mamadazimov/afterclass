#include <iostream>
using namespace std;
int main () {
    int rows,colons;
    cout << "Enter number of raws: ";
    cin >> rows;
    cout << "Enter number of colons: ";
    cin >> colons;
//vector<int> numbers;
    vector<vector<int>> numbers1(rows, vector<int>(colons, 0));
    vector<vector<int>> numbers2(rows, vector<int>(colons, 0));
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colons; j++) {
            cin >> numbers1[i][j];
        }

    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colons; j++) {
            cin >> numbers2[i][j] ;
        }
    }
    vector<vector<int>> sum(rows, vector<int>(colons, 0));
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colons; j++) {
            sum[i][j]= numbers1[i][j] + numbers2[i][j];
        }
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < colons; j++) {
            cout << sum[i][j] << " ";
        }
        cout << endl;
    }

}
