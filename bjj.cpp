// bjj.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

//1)

//class List {
//protected:
//    int* data;
//    int size;
//public:
//    List() : data(nullptr), size(0) {}
//    virtual ~List() {
//        delete[] data;
//    }
//    virtual void push(int value) = 0;
//    virtual int pop() = 0;
//};
//class Stack : public List {
//public:
//    void push(int value) override {
//        int* temp = new int[size + 1];
//        for (int i = 0; i < size; i++)
//            temp[i] = data[i];
//        temp[size] = value;
//        delete[] data;
//        data = temp;
//        size++;
//    }
//    int pop() override {
//        if (size == 0) return -1;
//        int value = data[size - 1];
//        size--;
//        return value;
//    }
//};
//class Queue : public List {
//public:
//    void push(int value) override {
//        int* temp = new int[size + 1];
//        for (int i = 0; i < size; i++)
//            temp[i] = data[i];
//        temp[size] = value;
//        delete[] data;
//        data = temp;
//        size++;
//    }
//    int pop() override {
//        if (size == 0) return -1;
//        int value = data[0];
//        for (int i = 1; i < size; i++)
//            data[i - 1] = data[i];
//        size--;
//        return value;
//    }
//};
//2)
class Pet {
protected:
    string name;
public:
    Pet(string n) : name(n) {}
    virtual ~Pet() {}
    virtual void Sound() = 0;
    virtual void Show() {
        cout << "Name: " << name << endl;
    }
    virtual void Type() = 0;
};
class Dog : public Pet {
public:
    Dog(string n) : Pet(n) {}
    void Sound() override {
        cout << "Woof!" << endl;
    }
    void Type() override {
        cout << "Dog" << endl;
    }
};
class Cat : public Pet {
public:
    Cat(string n) : Pet(n) {}
    void Sound() override {
        cout << "Meow!" << endl;
    }
    void Type() override {
        cout << "Cat" << endl;
    }
};
class Parrot : public Pet {
public:
    Parrot(string n) : Pet(n) {}
    void Sound() override {
        cout << "Squawk!" << endl;
    }
    void Type() override {
        cout << "Parrot" << endl;
    }
};
class Hamster : public Pet {
public:
    Hamster(string n) : Pet(n) {}
    void Sound() override {
        cout << "Squeak!" << endl;
    }
    void Type() override {
        cout << "Hamster" << endl;
    }
};
int main() {
    cout << "--- Stack ---" << endl;
    List* stack = new Stack();
    stack->push(10);
    stack->push(20);
    cout << stack->pop() << endl;
    cout << stack->pop() << endl;
    delete stack;
    cout << "\n--- Queue ---" << endl;
    List* queue = new Queue();
    queue->push(10);
    queue->push(20);
    cout << queue->pop() << endl;
    cout << queue->pop() << endl;
    delete queue;
    cout << "\n--- Pets ---" << endl;
    Pet* pets[] = {
        new Dog("Rex"),
        new Cat("Murka"),
        new Parrot("Kesha"),
        new Hamster("Puffy")
    };
    for (int i = 0; i < 4; i++) {
        pets[i]->Show();
        pets[i]->Type();
        pets[i]->Sound();
        cout << endl;
        delete pets[i];
    }
    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
