#pragma once
#include <string>
using std::string;

class MorseData
{
public:
    MorseData(char newChar = '\0', const string& newCode = "");

    char getCharacter() const;
    string getCode() const;

    void setCharacter(char newChar);
    void setCode(const string& newCode);

    bool operator<(const MorseData& rhs) const;
    bool operator>(const MorseData& rhs) const;
    bool operator==(const MorseData& rhs) const;

private:
    char mCharacter;
    string mCode;
};