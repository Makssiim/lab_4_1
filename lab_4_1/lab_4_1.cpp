// lab_4_1.cpp 
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int N;
    cout << "¬вед≥ть N: ";
    cin >> N;

    double s1 = 0, s2 = 0, s3 = 0, s4 = 0;

    // 1) while(...)
    int i = 1;
    while (i <= N) {
        s1 += sqrt(1 + pow(cos(i), 2) * sin(i)) / (1 + pow(sin(i), 2) * cos(i));
        i++;
    }

    // 2) do...while(...)
    i = 1;
    if (N >= 1) {
        do {
            s2 += sqrt(1 + pow(cos(i), 2) * sin(i)) / (1 + pow(sin(i), 2) * cos(i));
            i++;
        } while (i <= N);
    }

    // 3) for(...; i++;)
    for (i = 1; i <= N; i++) {
        s3 += sqrt(1 + pow(cos(i), 2) * sin(i)) / (1 + pow(sin(i), 2) * cos(i));
    }
    
    // 4) for(...; i--;)
    for (i = N; i >= 1; i--) {
        s4 += sqrt(1 + pow(cos(i), 2) * sin(i)) / (1 + pow(sin(i), 2) * cos(i));
    }

    cout << "\n–езультати обчислень:\n";
    cout << "while:      " << s1 << endl;
    cout << "do-while:   " << s2 << endl;
    cout << "for (i++):  " << s3 << endl;
    cout << "for (i--):  " << s4 << endl;

    return 0;
}