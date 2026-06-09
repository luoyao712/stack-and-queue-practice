#ifndef QUEUEBASIC_H
#define QUEUEBASIC_H

#define MAXSIZE 1000

typedef struct {
    int data[MAXSIZE];
    int front;
    int rear;
} SqQueue;

void QueueBasicMenu();
void InitQueue(SqQueue *Q);
bool Empty(SqQueue Q);
bool Full(SqQueue Q);
bool EnQueue(SqQueue *Q, int x);
bool DeQueue(SqQueue *Q, int *x);
bool GetHead(SqQueue Q, int *x);
int  QueueLength(SqQueue Q);
bool ShowQueue(SqQueue Q);
void QueueBasicFunction();

#endif
