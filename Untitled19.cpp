#include <iostream>
using namespace std;

int main() {
    int score, inRange = 0;
    for (int i = 0; i < 7; i++) {
        cout << "Score " << i + 1 << ": ";
        cin >> score;
        if (score >= 70 && score <= 89) {
            inRange++;
        }
    }
    cout << "Scores between 70 and 89: " << inRange << endl;
    return 0;
}
