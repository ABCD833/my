
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * 控制台测试项目
 * 功能：测试控制台颜色显示及其他特性支持能力
 */

// ANSI颜色代码定义
#define COLOR_RESET   "\033[0m"
#define COLOR_RED     "\033[31m"
#define COLOR_GREEN   "\033[32m"
#define COLOR_YELLOW  "\033[33m"
#define COLOR_BLUE    "\033[34m"
#define COLOR_MAGENTA "\033[35m"
#define COLOR_CYAN    "\033[36m"
#define COLOR_WHITE   "\033[37m"

// 背景颜色定义
#define BG_RED     "\033[41m"
#define BG_GREEN   "\033[42m"
#define BG_YELLOW  "\033[43m"
#define BG_BLUE    "\033[44m"
#define BG_MAGENTA "\033[45m"
#define BG_CYAN    "\033[46m"
#define BG_WHITE   "\033[47m"

// 文本样式定义
#define STYLE_BOLD      "\033[1m"
#define STYLE_UNDERLINE "\033[4m"
#define STYLE_BLINK     "\033[5m"
#define STYLE_REVERSE   "\033[7m"

/**
 * 测试颜色显示功能
 * 显示所有预定义的颜色和样式
 */
void test_colors() {
    printf("\n=== 颜色显示测试 ===\n\n");
    
    // 测试前景色
    printf("前景色测试：\n");
    printf("%s红色文本%s ", COLOR_RED, COLOR_RESET);
    printf("%s绿色文本%s ", COLOR_GREEN, COLOR_RESET);
    printf("%s黄色文本%s ", COLOR_YELLOW, COLOR_RESET);
    printf("%s蓝色文本%s\n", COLOR_BLUE, COLOR_RESET);
    printf("%s洋红色文本%s ", COLOR_MAGENTA, COLOR_RESET);
    printf("%s青色文本%s ", COLOR_CYAN, COLOR_RESET);
    printf("%s白色文本%s\n\n", COLOR_WHITE, COLOR_RESET);
    
    // 测试背景色
    printf("背景色测试：\n");
    printf("%s%s红底白字%s ", BG_RED, COLOR_WHITE, COLOR_RESET);
    printf("%s%s绿底白字%s ", BG_GREEN, COLOR_WHITE, COLOR_RESET);
    printf("%s%s黄底黑字%s ", BG_YELLOW, COLOR_RESET, COLOR_RESET);
    printf("%s%s蓝底白字%s\n", BG_BLUE, COLOR_WHITE, COLOR_RESET);
    printf("%s%s洋红底白字%s ", BG_MAGENTA, COLOR_WHITE, COLOR_RESET);
    printf("%s%s青底白字%s ", BG_CYAN, COLOR_WHITE, COLOR_RESET);
    printf("%s%s白底黑字%s\n\n", BG_WHITE, COLOR_RESET, COLOR_RESET);
    
    // 测试文本样式
    printf("文本样式测试：\n");
    printf("%s粗体文本%s ", STYLE_BOLD, COLOR_RESET);
    printf("%s下划线文本%s ", STYLE_UNDERLINE, COLOR_RESET);
    printf("%s闪烁文本%s ", STYLE_BLINK, COLOR_RESET);
    printf("%s反色文本%s\n\n", STYLE_REVERSE, COLOR_RESET);
    
    // 测试组合效果
    printf("组合效果测试：\n");
    printf("%s%s%s粗体红色%s ", STYLE_BOLD, COLOR_RED, BG_YELLOW, COLOR_RESET);
    printf("%s%s%s下划线蓝色%s ", STYLE_UNDERLINE, COLOR_BLUE, BG_WHITE, COLOR_RESET);
    printf("%s%s%s闪烁绿色%s\n", STYLE_BLINK, COLOR_GREEN, BG_MAGENTA, COLOR_RESET);
}

/**
 * 测试控制台其他特性
 * 包括清屏、光标定位等
 */
void test_console_features() {
    printf("\n=== 控制台特性测试 ===\n\n");
    
    // 测试进度条
    printf("进度条测试：\n");
    for(int i = 0; i <= 20; i++) {
        printf("\r[");
        for(int j = 0; j < 20; j++) {
            if(j < i) {
                printf("%s#%s", COLOR_GREEN, COLOR_RESET);
            } else {
                printf(" ");
            }
        }
        printf("] %d%%", i*5);
        fflush(stdout);
        
        // 模拟进度
        for(int k = 0; k < 10000000; k++);
    }
    printf("\n\n");
    
    // 测试光标移动（简单版本）
    printf("光标移动测试（简单）：\n");
    printf("第一行文本\n");
    printf("\033[1A"); // 光标上移一行
    printf("覆盖了第一行文本\n");
    
    // 等待用户输入继续
    printf("\n按Enter键继续...");
    getchar();
    
    // 清屏测试
    printf("\033[2J");  // 清屏
    printf("\033[H");   // 光标移动到左上角
    printf("屏幕已清空，这是新内容\n");
}

/**
 * 测试特殊字符显示
 */
void test_special_characters() {
    printf("\n=== 特殊字符测试 ===\n\n");
    
    printf("ASCII艺术测试：\n");
    printf("  /\\_/\\  \n");
    printf(" ( o.o ) \n");
    printf("  > ^ <  \n\n");
    
    printf("边框字符测试：\n");
    printf("┌─────────┐\n");
    printf("│ 测试框  │\n");
    printf("└─────────┘\n\n");
    
    printf("数学符号测试：\n");
    printf("π ≈ 3.14159\n");
    printf("∑(i=1 to n) i = n(n+1)/2\n");
    printf("√2 ≈ 1.414\n\n");
}

/**
 * 测试文本对齐和格式化
 */
void test_text_formatting() {
    printf("\n=== 文本格式化测试 ===\n\n");
    
    printf("左对齐表格：\n");
    printf("%-15s %-10s %-10s\n", "姓名", "年龄", "成绩");
    printf("%-15s %-10d %-10.2f\n", "张三", 20, 85.5);
    printf("%-15s %-10d %-10.2f\n", "李四", 22, 92.0);
    printf("%-15s %-10d %-10.2f\n", "王五", 21, 78.5);
    printf("\n");
    
    printf("右对齐表格：\n");
    printf("%15s %10s %10s\n", "姓名", "年龄", "成绩");
    printf("%15s %10d %10.2f\n", "张三", 20, 85.5);
    printf("%15s %10d %10.2f\n", "李四", 22, 92.0);
    printf("%15s %10d %10.2f\n", "王五", 21, 78.5);
}

/**
 * 主函数
 * 调用所有测试函数
 */
int main() {
    printf("控制台测试项目启动\n");
    printf("==================\n");
    
    // 执行所有测试
    test_colors();
    test_console_features();
    test_special_characters();
    test_text_formatting();
    
    printf("\n==================\n");
    printf("所有测试完成！\n");
    
    return 0;
}
