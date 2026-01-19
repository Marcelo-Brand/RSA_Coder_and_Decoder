#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;
void print_tupla(vector<Tupla> &vec, int tamanho);

struct Tupla {
    int numero;
    int rep;
};

int main(void) {
    
    int list [] = {1, 1, 5, 7, 9, 4, 2, 4, 6, 7, 8, 8, 6, 4, 3, 2, 2, 4, 2, 1};
    int size_list = sizeof(list)/sizeof(list[0]);
    int diferent = 0;
    vector<Tupla> vec_rep;
    
    sort(list, list + size_list);
    
    vec_rep.push_back({3,4});
    vec_rep.push_back({7,8});
    print_tupla(vec_rep, vec_rep.size());

//     for (int i = 0; i < size_list; i++){
        
//         if(list[i] == list[i+1]) {
        
//             for (int j = i; j < size_list - i; j++) {
//                 if (list[j] == list[j+1]) {
                   
//                     v_rep.push_back({3,4});
//                 }
//             }
//         }
//     }
    return 0;
}

void print_tupla(vector<Tupla> &vec, int tamanho) {

    for (int i = 0; i < tamanho; i++) {
        cout << "(" << vec[i].numero << "," << vec[i].rep << ")";
    }
}