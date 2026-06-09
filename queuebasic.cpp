#include <iostream>
#include <cstdlib>
#include <conio.h>
#include "queuebasic.h"
using namespace std;

void QueueBasicMenu()
{
    cout << "——————————————————————————————————————————————————————" << endl;
    cout << "║   队列的基本操作                                     ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║   1.队列初始化                                       ║" << endl;
    cout << "║   2.判空                                             ║" << endl;
    cout << "║   3.判满                                             ║" << endl;
    cout << "║   4.入队                                             ║" << endl;
    cout << "║   5.出队                                             ║" << endl;
    cout << "║   6.取队头                                           ║" << endl;
    cout << "║   7.计算队列长度                                     ║" << endl;
    cout << "║   8.遍历队列                                         ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║   按0以返回主菜单...                                 ║" << endl;
    cout << "——————————————————————————————————————————————————————" << endl;
}

void InitQueue(SqQueue *Q) { //初始化
    Q -> front = 0;
    Q -> rear = 0;
}

bool Empty(SqQueue Q) { //判空
    return Q.front == Q.rear;
}

bool Full(SqQueue Q) { //判满
    return Q.front == (Q.rear + 1) % MAXSIZE;
}

bool EnQueue(SqQueue *Q, int x) { //入队
    if ((Q->rear + 1) % MAXSIZE == Q->front)
        return false; 
    Q->data[Q->rear] = x;
    Q->rear = (Q->rear + 1) % MAXSIZE;
    return true;
}

bool DeQueue(SqQueue *Q, int *x) { //出队
    if (Q->front == Q->rear)
        return false; 
    *x = Q->data[Q->front];
    Q->front = (Q->front + 1) % MAXSIZE; 
    return true;
}

bool GetHead(SqQueue Q, int *x) { //取队头元素
    if (Q.front == Q.rear)
        return false;
    *x = Q.data[Q.front];
    return true;
}

int QueueLength(SqQueue Q) { //计算长度
    return (Q.rear - Q.front + MAXSIZE) % MAXSIZE;
}

bool ShowQueue(SqQueue Q) { //遍历队列
    if (Q.front == Q.rear)
        return false;
    cout << "从队头开始的队列序列为: ";
    int i = Q.front;
    while (i != Q.rear) {
        cout << Q.data[i] << " ";
        i = (i + 1) % MAXSIZE;
    }
    cout << endl;
    return true;
}

void QueueBasicFunction()
{
    SqQueue Q;
    InitQueue(&Q);
    char choice;
    while (true)
    {
        system("cls");
        QueueBasicMenu();
        cout << "请选择你要进行的操作：" << endl;
        choice = _getch();
        switch (choice) {
            case '1':
                InitQueue(&Q);
                cout << "队列初始化成功！" << endl;
                break;
            case '2':
                if (Empty(Q))
                    cout << "这是空队列，加点你想加的东西吧:" << endl;
                else
                    cout << "队列里面已经有东西了！" << endl;
                break;
            case '3':
                if (Full(Q))
                    cout << "队列已满，塞不下了口牙！" << endl;
                else
                    cout << "队列还没满，随便塞！" << endl;
                break;
            case '4': {
                int push_now;
                cout << "请输入你要入队的数字：";
                cin >> push_now;
                if (EnQueue(&Q, push_now))
                    cout << "入队成功！" << endl;
                else
                    cout << "入队失败，队列已经满了口牙！" << endl;
                break;
            }
            case '5': {
                int pop_now;
                if (DeQueue(&Q, &pop_now))
                    cout << "出队成功辣，取出的数为" << pop_now << endl;
                else
                    cout << "出队失败！队列已经空了..." << endl;
                break;
            }
            case '6': {
                int head;
                if (GetHead(Q, &head))
                    cout << "队头元素为: " << head << endl;
                else
                    cout << "这个队列很空，什么都没留下..." << endl;
                break;
            }
            case '7':
                cout << "当前队列长度为: " << QueueLength(Q) << endl;
                break;
            case '8':
                if (!ShowQueue(Q))
                    cout << "这是一个空队列，什么都没有" << endl;
                break;
            case '0':
                return;
            default:
                cout << endl;
                cout << "想什么呢，这里还没有开发..." << endl;
                cout << endl;
        }
        cout << "按任意键以继续..." << endl;
        _getch();
    }
}