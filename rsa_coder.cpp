#include <iostream>
#include <stdlib.h>
#include <string>
#include <vector>
#include <numeric>
#include "rsa_math.h"
#include <fstream>

// #include <bits/stdc++.h>

using namespace std;


int main() {

    long long p = 643;
    long long q = 997;
    
    long long module= p * q;
    long long totient_of_euler = totient_of_euler_eq(p, q);
    
    long long public_key = public_key_eq(totient_of_euler);

    long long private_key = private_key_eq(public_key, totient_of_euler);

    cout << "Type the messenger: ";
    string frase;
    getline(cin, frase);

    vector<long long> encripted_chars;
    encripter(frase, public_key, module, encripted_chars);

    ofstream arquive_msg("Coded_messenger.txt");

    if (arquive_msg.is_open()) {

        arquive_msg << "(Public_key:" << public_key << ", " << "module:" << module << " )\n" ;

        for (int i = 0; i < encripted_chars.size(); i++) {

            arquive_msg << encripted_chars[i] << " ";
        }

        arquive_msg.close();
        cout << "The messenger was saved successfully! \n\n";
    }
    
    cout << "Type a safe and a know password(just one consecutive string): ";
    string password;
    cin >> password;
    
    password = xor_encripter(password, to_string(private_key));
    
    ofstream arquive_password("Encripted_password.txt");

    if (arquive_password.is_open()) {

        arquive_password << password;
        
        arquive_password.close();
        cout << "The password and the private key were sent successfully!";
    }

    return 0; 
}