#include <iostream>
#include <vector>

using namespace std;

int main(void) {
    
    vector<int> numeros = {1,-2,5,-11,10,-1,16};
    int size_vector = numeros.size();
    int sum = 0;

    int maior = numeros[0];
    for (int i = 0; i < size_vector; i++) {
        int sum = 0;
        
        for (int j = i; j < size_vector; j++) {
            sum = sum + numeros[j];
            if (sum > maior) {
                maior = sum;
            }
        }

    }
    
    cout << "Maior soma: "<< maior;
    return 0;
}
