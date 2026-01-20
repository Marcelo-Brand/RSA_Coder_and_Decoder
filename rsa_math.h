#ifndef RSA_MATH_H
#define RSA_MATH_H

#include <algorithm>
#include <random>
#include <string>
#include <numeric>
#include <vector>
#include <stdlib.h>
#include <math.h>

using namespace std;

long long totient_of_euler_eq(long long p, long long q) {

    return (p - 1) * (q - 1);
}

long long public_key_eq(long long n_euler) {

    vector<long long> pos_pub_k;
    

    for (int i = 2; i < n_euler; i++) {
        
        
        if ( gcd(i, n_euler) == 1) {
            pos_pub_k.push_back(i);
        }
    }

    random_device rd;
    mt19937 generator(rd());
    uniform_int_distribution<> dist(1, pos_pub_k.size());

    return pos_pub_k[dist(generator)];
}

long long private_key_eq(long long a, long long b) {

    
    if(a < b) {
        long long temp;
        temp = a;
        a = b;
        b = temp;
    }
    long long first_a = a;

    long long r, q;
    long long y1 = 0;
    long long y2 = 1;
    
    while(0 != b) {
        long long temp;

        r = a % b;
        q = a / b;

        temp = y2;
        y2 = y1 - (y2 * q);
        y1 = temp;

        temp = b;
        b = r;
        a = temp;

    }
   
    if (y1 < 0) {
        y1 = y1 + first_a;
    }
    return y1;
}

long long exp_module_operator(const int code, long long exp, long long mod) {
    
    long long base = code % mod;
    long long res = 1;

    while (exp > 0) {

        if (exp % 2 == 1) {

            res = (res * base) % mod;
        }
        
        // elevate the base for the next step
        base = (base * base) % mod;

        // bit shift
        exp = exp / 2;
    }
    return res;
}


void encripter(string frase, long long private_key, long long module, vector<long long>& list_encripted_char) {

    
    for (int charc = 0; charc < frase.length(); charc++ ) {

        // char --> int
        int char_code = static_cast<int>(frase[charc]);
        
        list_encripted_char.push_back(exp_module_operator(char_code, private_key, module));
        
    }
}

string xor_encripter(string password, string private_key) {

    string encripted_word = "";
    
    
        
    for (int i = 0; i < password.length() && i < private_key.length() ; i++) {

        char password_char = password[i % password.size()];

        password_char = private_key[i] ^ password_char;

        encripted_word += password_char;
    }
    
    // else {

    //     for (int i = 0; i < password.length(); i++) {

    //         char privk_char = private_key[i % private_key.length()];


    //     }
    // }

    return encripted_word;
}



#endif