#include "BST.hpp"
#include "Morse.hpp"
#include <iostream>
#include <fstream>
#include <cctype>
using std::cout;
using std::endl;
using std::ifstream;

int main()
{
    BST<MorseData> tree;

    cout << "Current Morse BST:" << endl;
    tree.print();
    cout << endl;

    ifstream infile("Convert.txt");

    if (!infile.is_open())
    {
        cout << "Could not open Convert.txt" << endl;
        return 1;
    }

    char ch;
    while (infile.get(ch))
    {
        if (ch == '\n')
        {
            cout << endl;
        }
        else if (ch == ' ')
        {
            cout << "   ";
        }
        else
        {
            ch = toupper(ch);
            MorseData result = tree.search(MorseData(ch, ""));

            if (result.getCharacter() != '\0')
            {
                cout << result.getCode() << " ";
            }
        }
    }

    infile.close();

    return 0;
}