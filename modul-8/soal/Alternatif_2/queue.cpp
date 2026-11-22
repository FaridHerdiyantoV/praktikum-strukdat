#include "queue.h"

void createQueue(Queue &Q) {
    Q.head = -1;
    Q.tail = -1;
}

bool isEmpty(Queue Q){ 
    return (Q.head == -1);
}

bool isFull(Queue Q){ 
    return (Q.tail == MAX_SIZE - 1);
}

void enqueue(Queue &Q, infotype x) {
    if (isFull(Q)) {
        if (Q.head > 0) {
            for (int i = Q.head; i <= Q.tail; i++) {
                Q.info[i - Q.head] = Q.info[i];
            }
            Q.tail = Q.tail - Q.head;
            Q.head = 0;
            Q.tail++;
            Q.info[Q.tail] = x;
        } else {
            cout << "Antrian penuh";
        }
    } else {
        if (isEmpty(Q)) Q.head = 0;
        Q.tail++;
        Q.info[Q.tail] = x;
    }
}

infotype dequeue(Queue &Q) {
    if (isEmpty(Q)) {
        cout << "Antrian kosong";
        return -1;
    } else {
        infotype x = Q.info[Q.head];
        Q.head++;
        if (Q.head > Q.tail) createQueue(Q);
        return x;
    }
}

void printInfo(Queue Q) {
    cout << "H =" << Q.head << " | T =" << Q.tail << " | Queue: ";
    if (isEmpty(Q)) {
        cout << "Kosong";
    } else {
        for (int i = Q.head; i <= Q.tail; i++) {
            cout << Q.info[i] << " ";
        }
    }
    cout << "\n";
}