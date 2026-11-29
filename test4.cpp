
#include <iomanip>
#include <iostream>
#include <string>
#include <string_view>

namespace ConsoleColors {
constexpr std::string_view RESET = "\033[0m";
constexpr std::string_view RED = "\033[31m";
constexpr std::string_view GREEN = "\033[32m";
constexpr std::string_view YELLOW = "\033[33m";
constexpr std::string_view BLUE = "\033[34m";
constexpr std::string_view MAGENTA = "\033[35m";
constexpr std::string_view CYAN = "\033[36m";
constexpr std::string_view WHITE = "\033[37m";

constexpr std::string_view BG_RED = "\033[41m";
constexpr std::string_view BG_GREEN = "\033[42m";
constexpr std::string_view BG_YELLOW = "\033[43m";
constexpr std::string_view BG_BLUE = "\033[44m";

constexpr std::string_view BOLD = "\033[1m";
constexpr std::string_view UNDERLINE = "\033[4m";
}

class ConsoleDemo {
public:
    static void testColors() {
        std::cout << "\n=== 颜色显示测试 ===\n\n";
        std::cout << "前景色测试：" << std::endl;
        std::cout << ConsoleColors::RED << "红色文本" << ConsoleColors::RESET << " ";
        std::cout << ConsoleColors::GREEN << "绿色文本" << ConsoleColors::RESET << " ";
        std::cout << ConsoleColors::YELLOW << "黄色文本" << ConsoleColors::RESET << " ";
        std::cout << ConsoleColors::BLUE << "蓝色文本" << ConsoleColors::RESET << "\n";
        std::cout << ConsoleColors::MAGENTA << "洋红色文本" << ConsoleColors::RESET << " ";
        std::cout << ConsoleColors::CYAN << "青色文本" << ConsoleColors::RESET << " ";
        std::cout << ConsoleColors::WHITE << "白色文本" << ConsoleColors::RESET << "\n\n";

        std::cout << "背景色测试：" << std::endl;
        std::cout << ConsoleColors::BG_RED << ConsoleColors::WHITE << "红底白字" << ConsoleColors::RESET << " ";
        std::cout << ConsoleColors::BG_GREEN << ConsoleColors::WHITE << "绿底白字" << ConsoleColors::RESET << " ";
        std::cout << ConsoleColors::BG_YELLOW << "黄底黑字" << ConsoleColors::RESET << "\n";
        std::cout << ConsoleColors::BG_BLUE << ConsoleColors::WHITE << "蓝底白字" << ConsoleColors::RESET << "\n\n";

        std::cout << "文本样式测试：" << std::endl;
        std::cout << ConsoleColors::BOLD << "粗体文本" << ConsoleColors::RESET << " ";
        std::cout << ConsoleColors::UNDERLINE << "下划线文本" << ConsoleColors::RESET << "\n\n";
    }

    static void testSpecialChars() {
        std::cout << "=== 特殊字符测试 ===\n\n";
        std::cout << "ASCII艺术测试：\n";
        std::cout << "  /\\_/\\  \n";
        std::cout << " ( o.o ) \n";
        std::cout << "  > ^ <  \n\n";

        std::cout << "边框字符测试：\n";
        std::cout << "┌─────────┐\n";
        std::cout << "│ 测试框  │\n";
        std::cout << "└─────────┘\n\n";

        std::cout << "数学符号测试：\n";
        std::cout << "π ≈ 3.14159\n";
        std::cout << "√2 ≈ 1.414\n\n";
    }

    static void testFormatting() {
        std::cout << "=== 文本格式化测试 ===\n\n";
        std::cout << std::left;
        std::cout << std::setw(15) << "姓名" << std::setw(10) << "年龄" << std::setw(10) << "成绩" << "\n";
        std::cout << std::setw(15) << "张三" << std::setw(10) << 20 << std::setw(10) << 85.5 << "\n";
        std::cout << std::setw(15) << "李四" << std::setw(10) << 22 << std::setw(10) << 92.0 << "\n";
        std::cout << std::setw(15) << "王五" << std::setw(10) << 21 << std::setw(10) << 78.5 << "\n\n";

        std::cout << std::right;
        std::cout << std::setw(15) << "姓名" << std::setw(10) << "年龄" << std::setw(10) << "成绩" << "\n";
        std::cout << std::setw(15) << "张三" << std::setw(10) << 20 << std::setw(10) << 85.5 << "\n";
        std::cout << std::setw(15) << "李四" << std::setw(10) << 22 << std::setw(10) << 92.0 << "\n";
    }
};

int main() {
    std::cout << "控制台测试项目启动\n";
    std::cout << "==================\n";

    ConsoleDemo::testColors();
    ConsoleDemo::testSpecialChars();
    ConsoleDemo::testFormatting();

    std::cout << "\n==================\n";
    std::cout << "所有测试完成！\n";

    return 0;
}
