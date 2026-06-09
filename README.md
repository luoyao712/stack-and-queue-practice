# 栈与队列操作与应用演示系统

## 功能模块

### 1. 栈的基本操作
- 初始化、判空、入栈、出栈、取栈顶、遍历

### 2. 栈的应用
- **括号匹配**：检测输入字符串中的括号是否合法匹配
- **进制转换**：将十进制整数转换为 2~16 进制
- **前缀表达式计算**：输入波兰表达式（如 `+ * 2 3 4`），输出计算结果

### 3. 队列的基本操作
- 初始化、判空、判满、入队、出队、取队头、计算长度、遍历

### 4. 队列的应用 —— 银行窗口排队模拟
- 模拟 3 个服务窗口 + 一条等待队列
- 顾客到达时自动分配空闲窗口，窗口全忙则排队等待
- 窗口服务完毕后自动从队头取下一位顾客
- 实时展示窗口状态、等待队列和服务统计

## 文件结构

```
├── main.cpp              # 主入口，顶层菜单
├── stackbasic.h/.cpp     # 栈的基本操作
├── stackpractice.h/.cpp  # 栈的应用
├── queuebasic.h/.cpp     # 队列的基本操作
├── queuepractice.h/.cpp  # 队列的应用（排队模拟）
└── .vscode/              # VSCode 编译与调试配置
```

## 编译与运行

环境要求：g++（MinGW），Windows 平台

```bash
g++ main.cpp stackbasic.cpp stackpractice.cpp queuebasic.cpp queuepractice.cpp -o main.exe
.\main.exe
```

VSCode 用户直接打开 `main.cpp`，按 **F5** 即可编译运行。
