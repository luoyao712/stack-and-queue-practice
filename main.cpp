#include <iostream>
#include <vector>
#include <queue>
#include <cstdlib> //用到了清屏函数
#include <conio.h> //利用跳转函数，也就是_getch()
#include "stackbasic.h"
#include "stackpractice.h"
#include "queuebasic.h"
#include "queuepractice.h"
using namespace std;
#define MAXSIZE 1000

void menu()
{
    cout << "——————————————————————————————————————————————————————" << endl;
    cout << "║   栈与队列操作与应用演示系统                         ║" << endl;
    cout << "——————————————————————————————————————————————————————" << endl;
    cout << "║  1.栈的基本操作                                      ║" << endl;
    cout << "║  2.栈的应用   (括号匹配/进制转换/前缀表达式计算)     ║" << endl;
    cout << "║  3.队列的基本操作                                    ║" << endl;
    cout << "║  4.队列的应用 (排队模拟)                             ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║ 按0退出                                              ║" << endl;

}



int main(void)
{
    cout << endl;
    system("chcp 65001");

    while (true)
    {
        system("cls");
        menu();
        cout << "请选择功能（0 - 4）：" << endl;
        char choice = _getch();
        switch (choice) {
            case '1':
                system("cls");
                StackBasicMenu(); //打印菜单
                StackBasicFunction(); //内部进行函数调用
                break;
            case '2':
                system("cls");
                PracticeMenu();
                PracticeFunction();
                break;
            case '3':
                system("cls");
                QueueBasicFunction();
                break;
            case '4':
                system("cls");
                QueuePracticeFunction();
                break;
            case '0':
                cout << "期待下次相遇！" << endl;
                return 0;
            default:
                cout << endl;
                cout << "想什么呢，这里还没有开发..." << endl;
                cout << endl;
                cout << "按任意键以继续..." << endl;
        }
        _getch();
    }
    
} 