#pragma once
#include "Node.hpp"
#include "Morse.hpp"
#pragma once

#include "Node.hpp"
#include <iostream>
#include <fstream>
#include <string>
using std::cout;
using std::endl;
using std::ifstream;
using std::string;

template <class T>
class BST
{
public:
    BST();
    ~BST();

    void insert(const T& newData);
    void print() const;
    T search(const T& target) const;

private:
    Node<T>* mpRoot;

    void insert(Node<T>* pTree, const T& newData);
    void print(Node<T>* pTree) const;
    T search(Node<T>* pTree, const T& target) const;
    void destroyTree(Node<T>* pTree);
};

template <class T>
BST<T>::BST()
    : mpRoot(nullptr)
{
    ifstream infile("MorseTable.txt");

    if (infile.is_open())
    {
        char englishChar;
        string morseCode;

        while (infile >> englishChar >> morseCode)
        {
            insert(T(englishChar, morseCode));
        }

        infile.close();
    }
}

template <class T>
BST<T>::~BST()
{
    destroyTree(mpRoot);
}

template <class T>
void BST<T>::insert(const T& newData)
{
    insert(mpRoot, newData);
}

template <class T>
void BST<T>::insert(Node<T>* pTree, const T& newData)
{
    if (pTree == nullptr)
    {
        mpRoot = new Node<T>(newData);
    }
    else if (newData < pTree->getData())
    {
        if (pTree->getLeftPtr() == nullptr)
        {
            pTree->setLeftPtr(new Node<T>(newData));
        }
        else
        {
            insert(pTree->getLeftPtr(), newData);
        }
    }
    else if (newData > pTree->getData())
    {
        if (pTree->getRightPtr() == nullptr)
        {
            pTree->setRightPtr(new Node<T>(newData));
        }
        else
        {
            insert(pTree->getRightPtr(), newData);
        }
    }
    else if (newData == pTree->getData())
    {
        cout << "Duplicate - we're not inserting!" << endl;
    }
}

template <class T>
void BST<T>::print() const
{
    print(mpRoot);
}

template <class T>
void BST<T>::print(Node<T>* pTree) const
{
    if (pTree != nullptr)
    {
        print(pTree->getLeftPtr());
        cout << pTree->getData().getCharacter() << " "
            << pTree->getData().getCode() << endl;
        print(pTree->getRightPtr());
    }
}

template <class T>
T BST<T>::search(const T& target) const
{
    return search(mpRoot, target);
}

template <class T>
T BST<T>::search(Node<T>* pTree, const T& target) const
{
    if (pTree == nullptr)
    {
        return T();
    }
    else if (target == pTree->getData())
    {
        return pTree->getData();
    }
    else if (target < pTree->getData())
    {
        return search(pTree->getLeftPtr(), target);
    }
    else
    {
        return search(pTree->getRightPtr(), target);
    }
}

template <class T>
void BST<T>::destroyTree(Node<T>* pTree)
{
    if (pTree != nullptr)
    {
        destroyTree(pTree->getLeftPtr());
        destroyTree(pTree->getRightPtr());
        delete pTree;
    }
}