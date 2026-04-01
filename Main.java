import java.util.Scanner;
public class Main{
    public static void main(String[] args) {
     Scanner sc = new Scanner(System.in);
     String str = sc.nextLine();
     int num1 = str.charAt(0)-'0';
     char sym = str.charAt(1);
     int num2 =str.charAt(2)-'0';
     switch (sym) {
        case '+':
            System.out.println(num1+num2);
            break;
        case '-':
            System.out.println(num1-num2);
            break;
        case '*':
            System.out.println(num1*num2);
            break;
        case '/':
            System.out.println((num1/num2)+1);
     }   
    }
}