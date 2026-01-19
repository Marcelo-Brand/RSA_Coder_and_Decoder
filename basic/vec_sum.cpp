#include <iostream>
#include <vector>
using namespace std;

// EU AMO A ANINHA
int main(void) {

    int array1[20] = {10, 2, 3, 7, 21, 34};
    int array2[20] = {11, 15, 4, 1};
    int size_arrays = 15;

    int numero;
    // cout << "Numero que quer descobrir: ";
    // cin >> numero;
    numero = 23;
    int sum = 0;
    for (int i = 0; i < size_arrays; i++) {
        sum = 0;
        for (int j = 1; j < size_arrays; j++) {
            sum = sum + array1[j];
            if (sum == numero) {
                cout << "Existe";
                return 0;
            }    

        }
        cout << "...\n";
    }
    cout << "Nao existe";
    return 0;
}