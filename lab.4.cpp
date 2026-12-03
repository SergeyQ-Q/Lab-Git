#include <iostream>
#include <fstream>

using namespace std;

double test_X_N (double x, int n) {
    double y = 0;

    if (x > 0) {
            for (int i = 0; i < n; i++) {
                double s = 0;

                for (int j = 0; j <= i; j++) {
                    s += (i + 1.0) / (j + x);
                }

                y += s;
            }
        } else {
            for (int i = 2; i < n; i++) {
                y += (x - 1) / i;
            }
        }

        return y;
}

void test_N (int n) {
    if (n < 3){
        throw "n має бути не менше 3";
    }
}

// ЗМІНА (ЛР 4): нова функція, перевіряє крок h
void test_H (double h) {
    if (h <= 0){
        throw "h має бути більше 0";
    }
}

// ЗМІНА (ЛР 4): нова функція, перевіряє межі проміжку a і b
void test_A_B (double a, double b) {
    if (a > b){
        throw "a має бути менше або дорівнювати b";
    }
}


int main() {

    int n;
    double x, a, b, y, h;

    cout << "Введіть n - кількість ітерацій (n >= 3), a - початок проміжку, b - кінець проміжку, h - крок: ";
    cin >> n >> a >> b >> h;

    try {

        test_N(n);
        test_H(h);       // ЗМІНА (ЛР 4): перевірка кроку
        test_A_B(a, b);  // ЗМІНА (ЛР 4): перевірка меж
        
        cout << "Хотіте лі ви сохранить результат в файл? (y/n): ";
        char choice;
        cin >> choice;
        ofstream fout;
        
        if (choice == 'y') {
            fout.open("test.txt");
        }

        for (x = a; x <= b; x += h) {

            y = test_X_N(x, n);

            cout << x << " " << y << endl;

            if (choice == 'y') {
                fout << x << " " << y << endl;
            }
        }

    } catch (const char* ex) {
        cout << ex << endl;

        return -1;
    }

    return 0;
}

