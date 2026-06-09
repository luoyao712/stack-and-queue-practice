#include <iostream>
#include <conio.h>
#include <cstdlib> //用到了清屏函数
#include <string.h>
#include "stackpractice.h"
using namespace std;

void PracticeMenu()
{
    cout << "——————————————————————————————————————————————————————" << endl;
    cout << "║    栈的应用   (括号匹配/进制转换/前缀表达式计算)     ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║    1.括号匹配                                        ║" << endl;
    cout << "║    2.进制转换                                        ║" << endl;
    cout << "║    3.前缀表达式计算                                  ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║                                                      ║" << endl;
    cout << "║    按0退出                                           ║" << endl;
}

bool KuoHao_Match(Stack &s) //括号匹配
{
    string a;
    cin >> a;
    for (int i = 0; i < (int)a.length(); i++) {
        if (a[i] == '(' || a[i] == '[' || a[i] == '{') {
            PushStack(&s, (int)a[i]);  // 左括号入栈
        } else if (a[i] == ')' || a[i] == ']' || a[i] == '}') {
            if (Empty(&s))
                return false;  // 栈空却遇到右括号，不匹配
            int top;
            PopStack(&s, top);  // 弹出栈顶
            // 检查左右括号是否对应
            if ((a[i] == ')' && top != '(') ||
                (a[i] == ']' && top != '[') ||
                (a[i] == '}' && top != '{')) {
                return false;
            }
        }
    }
    return Empty(&s); 
}

void jinzhi_transfer(Stack *s){ //进制转换
    cout << "请输入你要转换的数字: ";
    int num;
    cin >> num;
    cout << "你选择的进制是(2 ~ 16): ";
    int jinzhi_choice;
    cin >> jinzhi_choice;
    InitStack(s);
    char number[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
    while (num / jinzhi_choice > 0)
    {
        PushStack(s, num % jinzhi_choice);
        num /= jinzhi_choice;
    }
    PushStack(s, num % jinzhi_choice);

    while (!Empty(s)) {
        int pop_num;
        PopStack(s, pop_num);
        cout << number[pop_num];
    }
    cout << endl;
}

void prefix_calculate(Stack *s) { //前缀表达式计算
    InitStack(s);
    cout << "请输入前缀表达式(用空格分隔，仅支持整数，例如: + * 2 3 4): ";
    cin.ignore();
    string expr;
    getline(cin, expr);

    // 将表达式按空格分割成token数组
    string tokens[100];
    int count = 0;
    string token = "";
    for (int i = 0; i <= (int)expr.length(); i++) {
        if (i == (int)expr.length() || expr[i] == ' ') {
            if (token != "")
                tokens[count++] = token;
            token = "";
        } else {
            token += expr[i];
        }
    }

    // 从右到左扫描：数字入栈，运算符弹出两个操作数计算后入栈
    for (int i = count - 1; i >= 0; i--) {
        if (tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "*" || tokens[i] == "/") {
            int a, b;
            PopStack(s, a);
            PopStack(s, b);
            int result;
            if      (tokens[i] == "+") result = a + b;
            else if (tokens[i] == "-") result = a - b;
            else if (tokens[i] == "*") result = a * b;
            else                       result = a / b;
            PushStack(s, result);
        } else {
            PushStack(s, atoi(tokens[i].c_str()));
        }
    }

    int result;
    PopStack(s, result);
    cout << "计算结果为: " << result << endl;
}

void PracticeFunction()
{
    Stack s;
    InitStack(&s);
    char choice;
    while (true)
    {
        system("cls");
        PracticeMenu();
        cout << "请选择你要进行的操作：" << endl;
        choice = _getch();
        switch (choice) {
            case '1':
                system("cls");
                InitStack(&s);
                cout << "请输入括号序列: ";
                if (KuoHao_Match(s))
                    cout << "括号匹配！" << endl;
                else
                    cout << "括号不匹配！" << endl;
                break;
            case '2':
                system("cls");
                jinzhi_transfer(&s);
                break;
            case '3':
                system("cls");
                prefix_calculate(&s);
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
