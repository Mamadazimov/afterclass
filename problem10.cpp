#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<vector<int>> matrix(n, vector<int> (n,0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
int sum=0;
    for (int i = 0; i < n; i++) {
        sum+=matrix[i][i];
    }
    int check=0;
        for (int j = n-1; j>=0; j--) {
            check+=matrix[j][j];
    }

    if (check!=sum) {
        cout <<"Not magic Square";
        return 0;

    }
    check=0;
    for (int i = 0; i < n; i++) {

        for (int j = 0; j < n; j++) {
            check+=matrix[i][j];
        }
        if (check!=sum) {
            cout <<"Not magic Square";
            return 0;
        }
        check=0;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            check+=matrix[j][i];

        }
        if (check!=sum) {
            cout <<"Not magic Square";
            return 0;
        }
        check=0;
    }

        cout <<"magic Square";
}