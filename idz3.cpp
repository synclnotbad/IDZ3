
#include <iostream>
using namespace std;

bool has_solution(int a1, int b1, int c1, int a2, int b2, int c2) {
    long long det = (long long)a1 * b2 - (long long)a2 * b1;
    if (det != 0) {
        return true;
    }

    long long dot = (long long)a1 * a2 + (long long)b1 * b2;

    if (dot > 0) {
        return true;
    }
    if (a1 != 0) {
        long long expr = (long long)c2 * a1 - (long long)a2 * c1;
        return (expr * a1 >= 0);
    }
    else {
        long long expr = (long long)c2 * b1 - (long long)b2 * c1;
        return (expr * b1 >= 0);
    }
}

void print_system(int a1, int b1, int c1, int a2, int b2, int c2) {
    cout << "Система неравенств:" << endl;
    cout << "  " << a1 << "*x + " << b1 << "*y + " << c1 << " >= 0" << endl;
    cout << "  " << a2 << "*x + " << b2 << "*y + " << c2 << " >= 0" << endl;
}

void print_result(bool result) {
    cout << "Результат: " << (result ? "существует решение (true)" : "решения не существует (false)") << endl;
}

int main() {
    srand(time(NULL));

    auto rand_nonzero = []() {
        int val = (rand() % 19) - 9;  // [-9, 9]
        return (val != 0) ? val : 1;
        };

    int a1 = rand_nonzero();
    int b1 = rand_nonzero();
    int c1 = rand_nonzero();
    int a2 = rand_nonzero();
    int b2 = rand_nonzero();
    int c2 = rand_nonzero();

    print_system(a1, b1, c1, a2, b2, c2);
    bool result = has_solution(a1, b1, c1, a2, b2, c2);
    print_result(result);

    return 0;
}
