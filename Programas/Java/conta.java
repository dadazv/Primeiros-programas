import java.util.Scanner; 

public class conta{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        
        System.out.println("Digite um número: ");
        int num1 = sc.nextInt();

        System.out.println("Digite outro número: ");
        int num2 = sc.nextInt();

        int som = num1 + num2;
        System.out.println("A soma entre " + num1 + " com " + num2 + " é igual a " + som);
        int mul = num1 * num2;
        System.out.println("A multiplicação entre " + num1 + " com " + num2 + " é igual a " + mul);
        int sub = num1 - num2;
        System.out.println("A subtração entre " + num1 + " com " + num2 + " é igual a " + sub);
        if(num2 == 0){
            System.out.println("Proibido divisão por zero");
        }
        else{
            int div = num1 / num2;
            System.out.println("A divisão entre " + num1 + " com " + num2 + " é igual a " + div);
        }
    }
}