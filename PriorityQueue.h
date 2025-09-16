// Academic Integrity Affidavit:
// I certify that this program code is my work. Others may have
// assisted me with planning and concepts, but the code was written,
// solely, by me.
// I understand that submitting code that is totally or partially
// the product of other individuals is a violation of the Academic
// Integrity Policy and accepted ethical precepts. Falsified
// execution results are also results of improper activities. Such
// violations may result in zero credit for the assignment, reduced
// credit for the assignment, or course failure.
//
// Name: Vitaliy Pikalo
// Section: 003L
// Assignment: LabProj9

#ifndef PRIORITYQUEUE_H
#define PRIORITYQUEUE_H

#include <iostream>

template <typename T>
class PriorityQueue {
private:
    struct Node {
        T data;
        int priority;
    };

    Node* array;
    int size;
    int capacity;

    void ExpandCapacity() {
        int newCapacity = capacity + (capacity / 2);
        Node* newArray = new Node[newCapacity];
        for (int i = 0; i < size; i++) {
            newArray[i] = array[i];
        }
        delete[] array;
        array = newArray;
        capacity = newCapacity;
    }

    int FindIndex(const T& item) {
        for (int i = 0; i < size; i++) {
            if (array[i].data == item){
                return i;
            }
        }    
        return -1;
    }

public:
    PriorityQueue() : size(0), capacity(1024) {
        array = new Node[capacity];
    }

    ~PriorityQueue() {
        delete[] array;
    }

    PriorityQueue(const PriorityQueue& other) : size(other.size), capacity(other.capacity) {
        array = new Node[capacity];
        for (int i = 0; i < size; i++) {
            array[i] = other.array[i];
        }
    }

    PriorityQueue& operator=(const PriorityQueue& other) {
        if (this != &other) {
            delete[] array;
            size = other.size;
            capacity = other.capacity;
            array = new Node[capacity];
            for (int i = 0; i < size; i++) {
                array[i] = other.array[i];
            }
        }
        return *this;
    }

    bool IsEmpty() const {
        return size == 0;
    }

    void Insert(T item, int priorityVal) {
        if (FindIndex(item) != -1) {
            std::cout << "***Error: Trying to insert duplicated item.\n";
            return;
        }
        if (size == capacity) {
            ExpandCapacity();
        }
        array[size++] = {item, priorityVal};
    }

    void ChangePriority(T item, int priorityVal) {
        int index = FindIndex(item);
        if (index != -1) {
            array[index].priority = priorityVal;
        }
    }

    T Pull() {
        if (IsEmpty()) {
            throw std::logic_error("Priority queue is empty");
        }
        int maxIndex = 0;
        for (int i = 1; i < size; i++) {
            if (array[i].priority > array[maxIndex].priority) {
                maxIndex = i;
            }
        }
        T highestPriorityItem = array[maxIndex].data;
        array[maxIndex] = array[--size];
        return highestPriorityItem;
    }

    T Peek() const {
        if (IsEmpty()) {
            throw std::runtime_error("Priority queue is empty");
        }
        int maxIndex = 0;
        for (int i = 1; i < size; i++) {
            if (array[i].priority > array[maxIndex].priority) {
                maxIndex = i;
            }
        }
        return array[maxIndex].data;
    }
};

#endif

/*

Successfully created an empty priority queue for strings.
Insert string "Homework Due Today" to the priority queue with priority value 20.
Insert string "Play Games" to the priority queue with priority value 3.
Insert string "Prepare Dinner" to the priority queue with priority value 30.
Insert string "Exam" to the priority queue with priority value 70.
Insert string "Workout" to the priority queue with priority value 15.
Insert string "Homework Due Today" to the priority queue with priority value 45.
***Error: Trying to insert duplicated item.
Current item with the highest priority: Exam
Removing the highest priority item...
Current item with the highest priority: Prepare Dinner
Change the priority of item "Homework Due Today" to 50.
Current item with the highest priority: Homework Due Today
Removing the two highest priority item...
Current item with the highest priority: Workout


*/