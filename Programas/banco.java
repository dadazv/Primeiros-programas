import java.util.Scanner; 
public class banco{
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        int opc = -1;
        double sal = 0;
        double saq = 0;
        double dep = 0;
        String cli;
        System.out.println("--> Digite seu nome: ");
        cli = sc.nextLine();
        if(cli == " " || cli == ""){
            System.out.println("| Nome inválido!");
        }
        else{
            while(opc != 3){
                System.out.println("=== Banco ===");
                System.out.println("| Cliente: " + cli);
                System.out.println("| Seu saldo: " + sal);
                System.out.println("1 - Sacar\n2 - Depositar\n3 - Sair");
                System.out.println("--> Digite a opção: (1~3)");
                opc = sc.nextInt();
                if(opc == 1){
                    System.out.println("--> Digite o valor do saque: ");
                    saq = sc.nextDouble();
                    if(saq <= 0 || saq > sal){
                        System.out.println("| Valor inválido!");
                    }
                    else{
                        sal = sal - saq;
                        System.out.println("| Saque efetuado!");
                    }
                }
                else{
                    if(opc == 2){
                        System.out.println("--> Digite o valor do deposito: ");
                        dep = sc.nextDouble();
                        if(dep <= 0){
                            System.out.println("| Valor inválido!");
                        }
                        else{
                            sal = sal + dep;
                            System.out.println("| Deposito efetuado!");
                        }
                    }
                    else{
                        if(opc == 3){
                            System.out.println("| Obrigado por usar nosso banco, " + cli + "!");
                        }
                        else{
                            System.out.println("| Opção inválida!");
                        }
                    }
                }
            }
        }
    }
}