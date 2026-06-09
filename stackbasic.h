#ifndef STACKBASIC_H //防止头文件被重复包含
#define STACKBASIC_H

#define MAXSIZE 1000

struct Stack
{
    int data[MAXSIZE];
    int top; //栈顶的下标
};

void InitStack(Stack *s); //对栈进行初始化
bool PushStack(Stack *s, int a);  //入栈
bool PopStack(Stack *s, int &a);  //出栈
bool Empty(Stack *s); //判空
bool GetTop(Stack *s, int &x);  //取栈顶
bool ShowStack(Stack *s); //遍历栈
void StackBasicMenu(); //功能调用菜单（仅展示）
void StackBasicFunction(); //功能调用（具体调用函数）

#endif //STACKBASIC_H