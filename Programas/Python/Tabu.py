while True:
    opc = int(input("=== Tabuada ===\n1# Calcular\n2# Sair\n"))
    if(opc > 2 or opc <= 0):
        print("| Opção inválida\n")
    else:
        if(opc == 1):
            nums = int(input("--> Digite a quantidade de números: \n"))
            if(nums <= 0):
                print("| Quantidade inválida\n")
            else:
                for o in range(nums):
                    num = int(input("--> Digite o número: \n"))
                    if(num < 0):
                        print("| Somente positivos\n")
                    else:
                        for i in range(1,11):
                            print(f"| {num} x {i} = {num * i}")
    if(opc == 2):
        print("\n| Saindo...")
        break