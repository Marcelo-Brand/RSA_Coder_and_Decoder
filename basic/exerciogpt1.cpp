#include <iostream>
#include <vector>
using namespace std;

struct Repeticao {
    int numero;
    int rep;
};

int main(void) {
    int brute_array [90] = {1, 1, 1, 1, 1, 1, 1,
                            2, 2, 2, 2, 2,
                            5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5,
                                70, 70, 12, 0, 0};
    vector<Repeticao> comp_array;
    
    int comp_array_tam = sizeof(comp_array)/sizeof(comp_array[0]);     
    int brute_array_tam = comp_array.size();
    
    for (int i = 0; i < brute_array_tam; i++){
        int brute_array_tam = comp_array.size();

        for (int j = i; j < comp_array_tam; j++) {
            
            if(brute_array[i] == comp_array[j].numero) {
                comp_array[j].rep++;
            }
        }
        comp_array.pushback(brute_array[i]);
    }

    for(int i = 0; comp_array_tam; i++) {

        cout << "(" << comp_array[i].numero << "," << comp_array[i].rep << ")";
    }

    return 0;
}