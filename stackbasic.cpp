#define MAXSIZE 1000
#include <iostream>
#include <conio.h>
#include <cstdlib> //用到了清屏函数
using namespace std;

struct Stack
{
    int data[MAXSIZE];
    int top; //栈顶的下标
};

void InitStack(Stack *s) { //对栈进行初始化
    s -> top = -1;
}

bool PushStack(Stack *s, int a) { //入栈
    if (s -> top == MAXSIZE - 1) {
        return false;
    }
    s -> data[++s -> top] = a;
    return true;
}

bool PopStack(Stack *s, int &a) { //出栈
    if (s -> top == -1) {
        return false;
    }
    a = s -> data[s -> top--];
    return true;
}

bool Empty(Stack *s){ //判空
    return s -> top == -1;
}

bool GetTop(Stack *s, int &x) { //取栈顶
    if (s -> top == -1) {
        return false;
    }
    x = s -> data[s -> top];
    return true;
}

bool ShowStack(Stack *s){ //遍历栈
    if (s -> top == -1) {
        return false;
    }
    cout << "从栈顶开始的栈序列为:";
    for (int i = s -> top; i >= 0; i--) {
        cout << s -> data[i] << endl;
    }
    return true;
}

void StackBasicMenu(){
    cout << "——————————————————————————————————————————————————————" << endl;
    cout << "║   栈的基本操作                                       ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║   1.栈的初始化                                       ║" << endl;
    cout << "║   2.判断栈是否为空                                   ║" << endl;
    cout << "║   3.入栈                                             ║" << endl;
    cout << "║   4.出栈                                             ║" << endl;
    cout << "║   5.取栈顶                                           ║" << endl;
    cout << "║   6.遍历栈                                           ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║   按0以返回主菜单...                                 ║" << endl;
    cout << "——————————————————————————————————————————————————————" << endl;
}

void StackBasicFunction()
{
    Stack s;
    system("chcp 65001");
    char choice;
    while (true)
    {
        cout << "请选择你要进行的操作：" << endl;
        char choice = _getch();
        switch(choice) { 
            case '1': //对栈进行初始化
                InitStack(&s);
                cout << "栈初始化成功！" << endl;
                cout << endl;
                break;
            case '2': //判空
                if (Empty(&s)) {
                    cout << "这是空栈，加点你想加的东西吧:" << endl;
                    cout << endl;
                    break;
                } else {
                    cout << "栈里面已经塞了东西口牙！" << endl;
                    cout << endl;
                    break;
                }
            case '3': //入栈
                int push_now;
                cout << "请输入你要入栈的数字：";
                cin >> push_now;
                if (PushStack(&s, push_now)) {
                    cout << "入栈成功， 目前栈顶为:" << push_now << endl;
                    cout << endl;
                    break;
                } else {
                    cout << "入栈失败，已经塞满了口牙魂淡！" << endl;
                    cout << endl;
                    break;
                }
            case '4':
                int pop_now;
                if (PopStack(&s, pop_now)) {
                    cout << "出栈成功辣，取出的数为" << pop_now << endl;
                    cout << endl;
                    break;
                } else {
                    cout << "出栈失败！你醒了，这里已经什么都没有了" << endl;
                    cout << endl;
                    break;
                }
            case '5':
                int top;
                if (GetTop(&s, top)) {
                    cout << "栈顶元素为:" << top << endl;
                    cout << endl;
                    break;
                } else {
                    cout << "这个栈很空，什么都没留下..." << endl;
                    cout << endl;
                    break;
                }
            case '6':
                if (!ShowStack(&s)) {
                    cout << "这是一个空栈，什么都没有" << endl;
                    cout << endl;
                }
                break;
            case '0':
                return;

        }
        cout << "按任意键以继续..." << endl;
        _getch();
    }
}