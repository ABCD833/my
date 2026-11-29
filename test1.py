import sys
import time
import os

def enable_ansi():
    """Windows 开启ANSI颜色支持"""
    if sys.platform == "win32":
        import ctypes
        kernel32 = ctypes.windll.kernel32
        handle = kernel32.GetStdHandle(-11)
        mode = ctypes.c_ulong()
        kernel32.GetConsoleMode(handle, ctypes.byref(mode))
        mode.value |= 0x0004
        kernel32.SetConsoleMode(handle, mode)

# ANSI 颜色和控制码
RESET = "\033[0m"
BOLD = "\033[1m"
DIM = "\033[2m"
ITALIC = "\033[3m"
UNDERLINE = "\033[4m"
BLINK = "\033[5m"
REVERSE = "\033[7m"

# 前景色
BLACK = "\033[30m"
RED = "\033[31m"
GREEN = "\033[32m"
YELLOW = "\033[33m"
BLUE = "\033[34m"
MAGENTA = "\033[35m"
CYAN = "\033[36m"
WHITE = "\033[37m"

# 背景色
BG_RED = "\033[41m"
BG_GREEN = "\033[42m"
BG_YELLOW = "\033[43m"
BG_BLUE = "\033[44m"

def clear_line():
    """清除当前行"""
    print("\033[2K\r", end="")

def move_cursor(x, y):
    """移动光标到 (列,行)，从1开始"""
    print(f"\033[{y};{x}H", end="")

def test_colors():
    print(f"\n{BOLD}{CYAN}===== 颜色测试 ====={RESET}")
    print(f"{RED}红色文字{RESET} {GREEN}绿色文字{RESET} {YELLOW}黄色文字{RESET}")
    print(f"{BLUE}蓝色文字{RESET} {MAGENTA}品红文字{RESET} {CYAN}青色文字{RESET}")
    print(f"{BG_RED}{WHITE}红底白字{RESET} {BG_GREEN}{BLACK}绿底黑字{RESET}")

def test_style():
    print(f"\n{BOLD}{CYAN}===== 文字样式测试 ====={RESET}")
    print(f"{BOLD}粗体{RESET} {DIM}淡色{RESET} {UNDERLINE}下划线{RESET}")
    print(f"{BLINK}闪烁文字（部分终端不支持）{RESET} {REVERSE}反色{RESET}")

def test_progress_bar():
    print(f"\n{BOLD}{CYAN}===== 进度条测试 ====={RESET}")
    total = 30
    for i in range(total + 1):
        pct = i / total
        bar = "█" * i + " " * (total - i)
        clear_line()
        print(f"{GREEN}[{bar}] {pct*100:.1f}%{RESET}", end="")
        sys.stdout.flush()
        time.sleep(0.08)
    print()

def test_overwrite():
    print(f"\n{BOLD}{CYAN}===== 单行覆盖输出测试 ====={RESET}")
    for msg in ["加载中...", "读取数据...", "处理完成！"]:
        clear_line()
        print(f"{YELLOW}{msg}{RESET}", end="")
        sys.stdout.flush()
        time.sleep(1)
    print()

def test_cursor_move():
    print(f"\n{BOLD}{CYAN}===== 光标定位测试 ====={RESET}")
    print("第一行")
    print("第二行")
    move_cursor(1, 5)
    print(f"{MAGENTA}【这里是第5行第1列】{RESET}")

def test_input():
    print(f"\n{BOLD}{CYAN}===== 控制台输入测试 ====={RESET}")
    txt = input(f"{BLUE}请随便输入一段文字：{RESET}")
    print(f"{GREEN}你输入的内容：{txt}{RESET}")

def test_clear_screen():
    choice = input(f"\n{YELLOW}是否测试清屏？(y/n) {RESET}")
    if choice.lower() == "y":
        os.system("cls" if sys.platform == "win32" else "clear")
        print("清屏完成！")

if __name__ == "__main__":
    enable_ansi()
    print("=== Python 控制台特性测试工具 ===")
    test_colors()
    test_style()
    test_progress_bar()
    test_overwrite()
    test_cursor_move()
    test_input()
    test_clear_screen()
    print(f"\n{BOLD}{GREEN}所有测试执行完毕{RESET}")
