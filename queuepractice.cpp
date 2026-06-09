#include <iostream>
#include <cstdlib>
#include <conio.h>
#include "queuepractice.h"
using namespace std;

void ShowStatus(SqQueue &q, Window windows[], int total, int served)
{
    cout << "——————————————————————————————————————————————————————" << endl;
    cout << "【窗口状态】" << endl;
    for (int i = 0; i < WINDOW_NUM; i++) {
        cout << "  窗口 " << i + 1 << ": ";
        if (windows[i].busy)
            cout << "服务中 (顾客 #" << windows[i].customer_id << ")" << endl;
        else
            cout << "空闲" << endl;
    }
    cout << "【等待队列】 等待人数: " << QueueLength(q) << endl;
    if (!ShowQueue(q))
        cout << "  (无人等待)" << endl;
    cout << "【统计】 累计到达: " << total << " 人  已服务完毕: " << served << " 人" << endl;
    cout << "——————————————————————————————————————————————————————" << endl;
}

void CustomerArrive(SqQueue *q, Window windows[], int &customer_count)
{
    customer_count++;
    int id = customer_count;
    for (int i = 0; i < WINDOW_NUM; i++) {
        if (!windows[i].busy) {
            windows[i].busy = true;
            windows[i].customer_id = id;
            cout << "顾客 #" << id << " 到达 → 直接去窗口 " << i + 1 << " 办理" << endl;
            return;
        }
    }
    EnQueue(q, id);
    cout << "顾客 #" << id << " 到达 → 全部窗口繁忙，排在第 " << QueueLength(*q) << " 位等待" << endl;
}

void WindowFinish(SqQueue *q, Window windows[], int &served_count)
{
    cout << "请输入完成服务的窗口编号(1 ~ " << WINDOW_NUM << "): ";
    int win;
    cin >> win;
    win--;
    if (win < 0 || win >= WINDOW_NUM) {
        cout << "无效的窗口编号！" << endl;
        return;
    }
    if (!windows[win].busy) {
        cout << "窗口 " << win + 1 << " 本来就是空闲的！" << endl;
        return;
    }
    cout << "窗口 " << win + 1 << " 服务完毕，顾客 #" << windows[win].customer_id << " 离开" << endl;
    served_count++;
    int next_id;
    if (DeQueue(q, &next_id)) {
        windows[win].customer_id = next_id;
        cout << "队头顾客 #" << next_id << " 进入窗口 " << win + 1 << " 办理" << endl;
    } else {
        windows[win].busy = false;
        cout << "暂无等待顾客，窗口 " << win + 1 << " 变为空闲" << endl;
    }
}

void QueuePracticeMenu()
{
    cout << "——————————————————————————————————————————————————————" << endl;
    cout << "║   队列应用 - 银行窗口排队模拟  (" << WINDOW_NUM << " 个窗口)          ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║   A. 新顾客到达                                      ║" << endl;
    cout << "║   S. 某窗口服务完毕                                  ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║   按0以返回主菜单...                                 ║" << endl;
    cout << "——————————————————————————————————————————————————————" << endl;
}

void QueuePracticeFunction()
{
    SqQueue q;
    InitQueue(&q);
    Window windows[WINDOW_NUM] = {};
    int customer_count = 0;
    int served_count = 0;

    char choice;
    while (true)
    {
        system("cls");
        QueuePracticeMenu();
        ShowStatus(q, windows, customer_count, served_count);
        cout << "请选择操作: ";
        choice = _getch();
        cout << endl;
        switch (choice) {
            case 'a': case 'A':
                CustomerArrive(&q, windows, customer_count);
                break;
            case 's': case 'S':
                WindowFinish(&q, windows, served_count);
                break;
            case '0':
                return;
            default:
                cout << "无效输入" << endl;
        }
        cout << "按任意键以继续..." << endl;
        _getch();
    }
}
