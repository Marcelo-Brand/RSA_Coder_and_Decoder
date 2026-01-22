#include <iostream>
#include <vector>
#include <string>
#include "rsa_math.h"
#include <fstream>
#include <sstream>


using namespace std;


long long correct_password(string encoded_private_key);
void get_public_info(long long& public_key, long long& module);
void get_encoded_msg(vector<long long>& encoded_msg);
void rsa_decoder_eq(long long private_key, long long module, vector<long long>& encoded_chars);


int main() {
    
    ifstream leitor("Encripted_password.txt");

    if (!leitor.is_open()) {

        cout << "Error: file dont find!";
        return 1;
    } 
        
    string encoded_private_key;
    leitor >> encoded_private_key;
    
    leitor.close();

    long long private_key = correct_password(encoded_private_key);
    if (private_key == 0) return 1;


    long long public_key, module;
    get_public_info(public_key, module);

    vector<long long>encoded_msg;
    get_encoded_msg(encoded_msg);

    rsa_decoder_eq(private_key, module, encoded_msg);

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
    cout << "\n" << "private key: " << private_key << "\n";
    return private_key;
}

void get_public_info(long long& public_key, long long& module) {

    string msg_file = "Coded_messenger.txt";
    ifstream fhand(msg_file);

    if (!fhand.is_open()) {
        cout << "Was not possible to find the code in: " << msg_file;
        return;
    }

    string first_line;
    if (getline(fhand, first_line)) {

        sscanf(first_line.c_str(), "(Public_key:%lld, module:%lld )", &public_key, &module);

        cout << "Public key: " << public_key << "\n";
        cout << "Module: " << module << "\n";

    }
    
    fhand.close();
}

void get_encoded_msg(vector<long long>& encoded_msg) {

    string msg_file = "Coded_messenger.txt";
    ifstream fhand(msg_file);

    if(!fhand.is_open()) {
        cout << "Was not to find the messege in the file!\n";
        return;
    }
    // Ignora a linha
    string ignore_line;
    getline(fhand, ignore_line);

    string second_line;
    getline(fhand, second_line);

    stringstream ss(second_line);

    long long temp_num;

    while (ss >> temp_num) {
        encoded_msg.push_back(temp_num);
    }   

    fhand.close();
}

void rsa_decoder_eq(long long private_key, long long module, vector<long long>& encoded_chars) {

    cout << "message: ";
    for (long long item : encoded_chars) {

        cout << static_cast<char>(exp_module_operator(item, private_key, module));
    }
}