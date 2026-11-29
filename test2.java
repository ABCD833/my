import java.util.Scanner;

public class Default {
    public static final String RESET = "\033[0m";
    public static final String BOLD = "\033[1m";
    public static final String DIM = "\033[2m";
    public static final String UNDERLINE = "\033[4m";
    public static final String BLINK = "\033[5m";
    public static final String REVERSE = "\033[7m";

    public static final String BLACK = "\033[30m";
    public static final String RED = "\033[31m";
    public static final String GREEN = "\033[32m";
    public static final String YELLOW = "\033[33m";
    public static final String BLUE = "\033[34m";
    public static final String MAGENTA = "\033[35m";
    public static final String CYAN = "\033[36m";
    public static final String WHITE = "\033[37m";

    public static final String BG_RED = "\033[41m";
    public static final String BG_GREEN = "\033[42m";
    public static final String BG_YELLOW = "\033[43m";
    public static final String BG_BLUE = "\033[44m";

    public static void clearLine() {
        System.out.print("\033[2K\r");
    }

    public static void moveCursor(int col, int row) {
        System.out.printf("\033[%d;%dH", row, col);
    }

    public static void testColor() {
        System.out.printf("\n%s%s===== 颜色测试 =====%s%n", BOLD, CYAN, RESET);
        System.out.printf("%s红色文字%s %s绿色文字%s %s黄色文字%s%n", RED, RESET, GREEN, RESET, YELLOW, RESET);
        System.out.printf("%s蓝色文字%s %s品红文字%s %s青色文字%s%n", BLUE, RESET, MAGENTA, RESET, CYAN, RESET);
        System.out.printf("%s%s红底白字%s %s%s绿底黑字%s%n", BG_RED, WHITE, RESET, BG_GREEN, BLACK, RESET);
    }

    public static void testStyle() {
        System.out.printf("\n%s%s===== 文字样式测试 =====%s%n", BOLD, CYAN, RESET);
        System.out.printf("%s粗体%s %s淡色%s %s下划线%s%n", BOLD, RESET, DIM, RESET, UNDERLINE, RESET);
        System.out.printf("%s闪烁文字（部分终端不支持）%s %s反色%s%n", BLINK, RESET, REVERSE, RESET);
    }

    public static void testProgressBar() throws InterruptedException {
        System.out.printf("\n%s%s===== 进度条测试 =====%s%n", BOLD, CYAN, RESET);
        int total = 30;
        for (int i = 0; i <= total; i++) {
            double pct = (double) i / total * 100;
            StringBuilder bar = new StringBuilder();
            for (int j = 0; j < i; j++) bar.append("█");
            for (int j = i; j < total; j++) bar.append(" ");
            clearLine();
            System.out.printf("%s[%s] %.1f%%%s", GREEN, bar, pct, RESET);
            System.out.flush();
            Thread.sleep(80);
        }
        System.out.println();
    }

    public static void testOverwrite() throws InterruptedException {
        System.out.printf("\n%s%s===== 单行覆盖输出测试 =====%s%n", BOLD, CYAN, RESET);
        String[] msgList = {"加载中...", "读取数据...", "处理完成！"};
        for (String msg : msgList) {
            clearLine();
            System.out.printf("%s%s%s", YELLOW, msg, RESET);
            System.out.flush();
            Thread.sleep(1000);
        }
        System.out.println();
    }

    public static void testCursorMove() {
        System.out.printf("\n%s%s===== 光标定位测试 =====%s%n", BOLD, CYAN, RESET);
        System.out.println("第一行");
        System.out.println("第二行");
        moveCursor(1, 5);
        System.out.printf("%s【这里是第5行第1列】%s%n", MAGENTA, RESET);
    }

    public static void testInput(Scanner sc) {
        System.out.printf("\n%s%s===== 控制台输入测试 =====%s%n", BOLD, CYAN, RESET);
        System.out.printf("%s请随便输入一段文字：%s", BLUE, RESET);
        String txt = sc.nextLine();
        System.out.printf("%s你输入的内容：%s%s%n", GREEN, txt, RESET);
    }

    public static void testClearScreen(Scanner sc) {
        System.out.printf("\n%s是否测试清屏？(y/n) %s", YELLOW, RESET);
        String opt = sc.nextLine();
        if (opt.equalsIgnoreCase("y")) {
            // 只用ANSI清屏，不调用系统命令，兼容安卓
            System.out.print("\033[H\033[2J");
            System.out.flush();
            System.out.println("清屏完成！");
        }
    }

    public static void main(String[] args) throws InterruptedException {
        Scanner sc = new Scanner(System.in);
        System.out.println("=== Java 控制台特性测试工具 ===");
        testColor();
        testStyle();
        testProgressBar();
        testOverwrite();
        testCursorMove();
        testInput(sc);
        testClearScreen(sc);
        sc.close();
        System.out.printf("\n%s%s所有测试执行完毕%s%n", BOLD, GREEN, RESET);
    }
}
