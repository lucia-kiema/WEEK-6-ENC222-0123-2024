

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int numbers[20];
    int even[20], odd[20];
    int e = 0, o = 0;
    srand(time(0));
    for (int x = 0; x < 20; x++) {
        numbers[x] = (rand() % 100) + 1;
        if (numbers[x] % 2 == 0) {
            even[e] = numbers[x];
            e++;
        }
        else {
            odd[o] = numbers[x];
            o++;
        }

    }
    cout << "Generated numbers:\n";
    for (int x = 0; x < 20; x++) {
        cout << numbers[x] << " ";
    }
    cout << "\n\n even numbers:\n";
    for (int x = 0; x < e; e++) {
        cout << even[x] << " ";
    }
    cout << "\n\n odd numbers; \n";
    for (int x = 0; x < o; o++) {
        cout << odd[x] << " ";
    }
    cout << "\nProgram finished.\n";
    return 0;


}
    