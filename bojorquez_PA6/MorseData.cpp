#include "Morse.hpp"

MorseData::MorseData(char newChar, const std::string& newCode)
{
    mCharacter = newChar;
    mCode = newCode;
}

char MorseData::getCharacter() const
{
    return mCharacter;
}

std::string MorseData::getCode() const
{
    return mCode;
}

void MorseData::setCharacter(char newChar)
{
    mCharacter = newChar;
}

void MorseData::setCode(const std::string& newCode)
{
    mCode = newCode;
}

bool MorseData::operator<(const MorseData& rhs) const
{
    return mCharacter < rhs.mCharacter;
}

bool MorseData::operator>(const MorseData& rhs) const
{
    return mCharacter > rhs.mCharacter;
}

bool MorseData::operator==(const MorseData& rhs) const
{
    return mCharacter == rhs.mCharacter;
}