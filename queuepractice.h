#ifndef QUEUEPRACTICE_H
#define QUEUEPRACTICE_H

#include "queuebasic.h"

#define WINDOW_NUM 3

struct Window {
    bool busy;
    int customer_id;
};

void QueuePracticeMenu();
void ShowStatus(SqQueue &q, Window windows[], int total, int served);
void CustomerArrive(SqQueue *q, Window windows[], int &customer_count);
void WindowFinish(SqQueue *q, Window windows[], int &served_count);
void QueuePracticeFunction();

#endif
