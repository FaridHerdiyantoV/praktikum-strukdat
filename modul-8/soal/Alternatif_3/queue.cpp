#include "queue.h"

void createQueue(Queue &Q) {
    Q.head = -1;
    Q.tail = -1;
}

bool isEmpty(Queue Q){
    return (Q.head == -1);
}

bool isFull(Queue Q){ 
    return ((Q.tail + 1) % MAX_SIZE == Q.head); 
}

void enqueue(Queue &Q, infotype x) {
    if (isFull(Q)) {
        cout << "Antrian penuh";
    } else {
        if (isEmpty(Q)) {
            Q.head = 0;
        }
        Q.tail = (Q.tail + 1) % MAX_SIZE; 
        Q.info[Q.tail] = x;
    }
}

infotype dequeue(Queue &Q) {    
    if (isEmpty(Q)) {
        cout << "Queue Kosong!\n";
        return -1;
    } else {
        infotype x = Q.info[Q.head];
        if (Q.head == Q.tail) {
            createQueue(Q);
        } else {
            Q.head = (Q.head + 1) % MAX_SIZE; 
        }
        return x;
    }
}

void printInfo(Queue Q) {
    cout << "H =" << Q.head << " | T =" << Q.tail << " | Queue: ";
    if (isEmpty(Q)) {
        cout << "Kosong";
    } else {
        int i = Q.head;
        while (true) {
            cout << Q.info[i] << " ";
            if (i == Q.tail) break;
            i = (i + 1) % MAX_SIZE;
        }
    }
    cout << "\n";
}