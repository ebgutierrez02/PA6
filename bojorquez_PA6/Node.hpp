#pragma once

template <class T>
class Node
{
public:
    Node(const T& newData);

    T getData() const;
    Node<T>* getLeftPtr() const;
    Node<T>* getRightPtr() const;

    void setData(const T& newData);
    void setLeftPtr(Node<T>* pNewLeft);
    void setRightPtr(Node<T>* pNewRight);

private:
    T mData;
    Node<T>* mpLeft;
    Node<T>* mpRight;
};

template <class T>
Node<T>::Node(const T& newData)
{
    mData = newData;
    mpLeft = nullptr;
    mpRight = nullptr;
}

template <class T>
T Node<T>::getData() const
{
    return mData;
}

template <class T>
Node<T>* Node<T>::getLeftPtr() const
{
    return mpLeft;
}

template <class T>
Node<T>* Node<T>::getRightPtr() const
{
    return mpRight;
}

template <class T>
void Node<T>::setData(const T& newData)
{
    mData = newData;
}

template <class T>
void Node<T>::setLeftPtr(Node<T>* pNewLeft)
{
    mpLeft = pNewLeft;
}

template <class T>
void Node<T>::setRightPtr(Node<T>* pNewRight)
{
    mpRight = pNewRight;
}