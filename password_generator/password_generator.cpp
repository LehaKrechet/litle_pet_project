#include <iostream>
#include <cstdlib> // для rand() и srand()
#include <ctime>   // для time()


void out_pass(char* pass, int length){
    for (int i=0; i<length; i++){
        std::cout << pass[i];
    }
    std::cout << std::endl;
}

int main(){
    srand(time(0));
    int rand_mass = 0;
    int length_pass;
    bool flag = true;
    char* pass = new char[length_pass];
    char uppercase_letters[26] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'};
    char lowercase_letters[26] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
    char special_characters[17] = {'!', '@', '#', '$', '%', '^', '&', '*', '(', ')', '_', '{', '}', '[', ']', '<', '>'};
    char digits[10] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};

    while (flag){
        std::cout << "Ведите длинну пароля: ";
        std::cin >> length_pass;
        
        if (length_pass == 0){
            flag = false;
            break;
        }

        for (int i = 0; i < length_pass; i++){
            rand_mass = rand() % 4;
            if (rand_mass == 0) pass[i] = uppercase_letters[rand() % 26];
            if (rand_mass == 1) pass[i] = lowercase_letters[rand() % 26];
            if (rand_mass == 2) pass[i] = special_characters[rand() % 25];
            if (rand_mass == 3) pass[i] = digits[rand() % 10];
        }

        out_pass(pass, length_pass);

    }
    delete[] pass;
}