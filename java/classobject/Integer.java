import java.util.Scanner;

class Sum {
    int a, b;

    void add() {
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter a number: ");
        a = scanner.nextInt();
        System.out.print("Enter another number: ");
        b = scanner.nextInt();

        int c = a + b;

        System.out.print("The sum is " + c);
    }

    public static void main(String[] args) {
        Sum s = new Sum();

        s.add();
    }
}