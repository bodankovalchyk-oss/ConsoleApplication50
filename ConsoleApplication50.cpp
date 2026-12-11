
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <iomanip>
using namespace std;

void task1() {
    int n;
    cout << "Vvedit kilkist elementiv: ";
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int parni = 0, neparni = 0, unikalni = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            parni++;
        else
            neparni++;

        int k = 0;

        for (int j = 0; j < n; j++) {
            if (a[i] == a[j])
                k++;
        }

        if (k == 1)
            unikalni++;
    }

    cout << "Parni: " << parni << endl;
    cout << "Neparni: " << neparni << endl;
    cout << "Unikalni: " << unikalni << endl;
}

void task2() {
    int n, x;
    cout << "Vvedit kilkist elementiv: ";
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Vvedit chislo: ";
    cin >> x;

    int k = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] < x)
            k++;
    }

    cout << "Kilkist: " << k << endl;
}

void task3() {
    int A[5];
    double B[3][4];

    cout << "Vvedit 5 elementiv A:" << endl;

    for (int i = 0; i < 5; i++) {
        cin >> A[i];
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            B[i][j] = (rand() % 200 - 100) / 10.0;
        }
    }

    cout << "Masiv A: ";

    for (int i = 0; i < 5; i++) {
        cout << A[i] << " ";
    }

    cout << endl << "Masiv B:" << endl;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << setw(7) << B[i][j];
        }
        cout << endl;
    }

    double suma = 0, dobutok = 1;
    double min = A[0], max = A[0];
    int sumaParnih = 0;
    double sumaStovpciv = 0;

    for (int i = 0; i < 5; i++) {
        suma += A[i];
        dobutok *= A[i];

        if (A[i] > max)
            max = A[i];

        if (A[i] < min)
            min = A[i];

        if (A[i] % 2 == 0)
            sumaParnih += A[i];
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            suma += B[i][j];
            dobutok *= B[i][j];

            if (B[i][j] > max)
                max = B[i][j];

            if (B[i][j] < min)
                min = B[i][j];

            if (j % 2 == 0)
                sumaStovpciv += B[i][j];
        }
    }

    cout << "Max element: " << max << endl;
    cout << "Min element: " << min << endl;
    cout << "Zagalna suma: " << suma << endl;
    cout << "Zagalniy dobutok: " << dobutok << endl;
    cout << "Suma parnih A: " << sumaParnih << endl;
    cout << "Suma neparnih stovpciv B: " << sumaStovpciv << endl;
}

void task4() {
    int a[5][5];
    int min = 101, max = -101;
    int minIndex = 0, maxIndex = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            a[i][j] = rand() % 201 - 100;
            cout << setw(5) << a[i][j];

            int index = i * 5 + j;

            if (a[i][j] < min) {
                min = a[i][j];
                minIndex = index;
            }

            if (a[i][j] > max) {
                max = a[i][j];
                maxIndex = index;
            }
        }
        cout << endl;
    }

    int start = minIndex;
    int finish = maxIndex;

    if (start > finish) {
        swap(start, finish);
    }

    int suma = 0;

    for (int i = start + 1; i < finish; i++) {
        suma += a[i / 5][i % 5];
    }

    cout << "Minimum: " << min << endl;
    cout << "Maximum: " << max << endl;
    cout << "Suma: " << suma << endl;
}

void task5() {
    int n;
    cout << "Vvedit kilkist elementiv: ";
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int min = *min_element(a.begin(), a.end());
    int k = 0;

    for (int i = 0; i < n; i++) {
        if (abs(a[i] - min) == 5)
            k++;
    }

    cout << "Minimum: " << min << endl;
    cout << "Kilkist elementiv: " << k << endl;
}

int main() {
    srand(time(0));

    int vibor;

    do {
        cout << "\n1 - Zavdannya 1" << endl;
        cout << "2 - Zavdannya 2" << endl;
        cout << "3 - Zavdannya 3" << endl;
        cout << "4 - Zavdannya 4" << endl;
        cout << "5 - Zavdannya 5" << endl;
        cout << "0 - Vihid" << endl;
        cout << "Vash vibor: ";

        cin >> vibor;

        switch (vibor) {
        case 1:
            task1();
            break;
        case 2:
            task2();
            break;
        case 3:
            task3();
            break;
        case 4:
            task4();
            break;
        case 5:
            task5();
            break;
        case 0:
            cout << "Vihid z programi" << endl;
            break;
        default:
            cout << "Pomilka" << endl;
        }

    } while (vibor != 0);

    return 0;
}

