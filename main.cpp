#include <iostream> // cout, cin
#include <fstream> // work with files

#include <windows.h> // hiding console

#include <chrono> // seconds
#include <thread> // thread? Idk
#include <ctime> // for random seed

#include <string.h> // len for letters massive

using namespace std;

string prefix = "QEWQWEQWEQW";

char randomprefix();

int main(){
    srand(time(NULL));

    // DELETE THIS IF U WANNA COMPILE AND TEXT ON UR OWN MACHINE. ELSE IT WILL BE HARDER TO CLOSE
    HWND console = GetConsoleWindow(); 
    ShowWindow(console, SW_HIDE);
    // DELETE THIS IF U WANNA COMPILE AND TEXT ON UR OWN MACHINE. ELSE IT WILL BE HARDER TO CLOSE
    
    while (true)
    {
        randomprefix();
        ofstream file(prefix + ".txt", ios_base::out);
        file << prefix;
        file.close();
    }
    
}

char randomprefix(){
    char letters[] = {'A', 'b', 'Z', 'G', 'K', 'e', 'E', '_', '=', '+', '-', '0', 'o', 'O', 'J'};

    for(int i = 0; i < 10; i++){
        char RANDOMCHAR = letters[rand() % strlen(letters)];
        prefix[i] = RANDOMCHAR;
    }
    return 0;
}
