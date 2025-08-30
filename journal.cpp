#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <vector>
#include <sstream>
#include <ctime>
using namespace std;

class Note {
private:
    string title;
    string content;
    string timestamp;

    //Simple XOR encryption
    string xorEncryptDecrypt(const string &text, char key)
    {
        string result = text;
        for (size_t i=0; i < text; i++)
        {
            result[i] = text[i] ^ key;
        }
        return result;
    }

public:
    Note() {}
    Note(string t, string c): title(t), content(c)
    {
        time_t now = time(0);
        timestamp = ctime(&now);
        timestamp.pop_back(); //return newline
    }

    //Serialize note for saving
    string serialize(char key)
    {
        string encrypted = xorEncryptDecrypt(contents, key);
        ostringstream oss;
        oss << title << " | " << timestamp << " | " << encrypted;
        return oss.str();
    }

    string Deserialize(const &string line, char key)
    {
        istringstream.iss(line);

    }
};
