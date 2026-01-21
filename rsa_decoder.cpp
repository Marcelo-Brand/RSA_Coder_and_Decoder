#include <iostream>
#include <vector>
#include <string>
#include "rsa_math.h"
#include <fstream>

using namespace std;

long long correct_password(string encoded_private_key);

int main() {
    
    ifstream leitor("Encripted_password.txt");

    if (!leitor.is_open()) {

        cout << "Error: file dont find!";
        return 1;
    } 
        
    string encoded_private_key;
    leitor >> encoded_private_key;
     
    long long private_key = correct_password(encoded_private_key);
    if (private_key == 0) return 1;

    cout << "\nPrivite Key: " << private_key;

    return 0;
}

long long correct_password(string encoded_private_key) {

    int num_of_trys_MAX = 4;
    long long private_key;

    for (int i = 0; i < num_of_trys_MAX; i++) {

        string password;
        cout << "Type the password to read the message: ";
        cin >> password;
        
        try {
            private_key = stoll(xor_encripter(password, encoded_private_key));
            break;
        }
        catch (const exception& e) {
            cout << "Wrong password, you only have " << num_of_trys_MAX - i -1 << " left\n";
        }
        if (i == 3) {
            cout << "\nLimit of trys reached!";
            return 0;
        }
    }

    return private_key;
}

long long get_public_key() {

    string msg_dir = "Coded_messenger.txt";
    ifstream module(msg_dir);

    if (!module.is_open()) {
        cout << "Was not possible to find the messeger in: " << msg_dir;
        return 0;
    }

    
    
}