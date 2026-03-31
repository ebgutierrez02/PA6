#include "MorseData.hpp"

MorseData::MorseData(char newChar, const string& newCode)
    : mCharacter(newChar), mCode(newCode)
{
}

char MorseData::getCharacter() const
{
    return mCharacter;
}

string MorseData::getCode() const
{
    return mCode;
}

void MorseData::setCharacter(char newChar)
{
    mCharacter = newChar;
}

void MorseData::setCode(const string& newCode)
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