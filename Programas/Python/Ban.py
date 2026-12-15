from dataclasses import dataclass
@dataclass
class Op:
    val: float
    tip: str
    hsal: float
ext = [None] * 50
dep,saq,sal,i,opc = 0.0, 0.0, 0.0, 0, -1
while(i < 50 and opc != 0):
    opc = int(input("\n=== Banco Digital ===\n1# Ver saldo\n2# Depositar\n3# Sacar\n4# Ver extrato\n0# Sair\n--> Digite a opção: \n"))
    if(opc > 4):
        print("\nOpção inválida\n")
    elif(opc < 0):
        print("\nOpção inválida\n")
    else:
        match opc:
            case 1:
                print(f"\n=== Saldo ===\n| Saldo disponível: {sal}\n=============\n")
            case 2:
                dep = float(input(f"\n=== Depósito ===\n| Saldo atual: {sal}\n--> Digite o valor do depósito: \n"))
                if(dep <= 0):
                    print("\nValor inválida\n")
                else:
                    sal += dep
                    ext[i] = Op(dep,"Depósito",sal)
                    i += 1
                    print(f"| Depósito concluído!\n| Saldo atual: {sal}\n================\n")
            case 3:
                saq = float(input(f"\n=== Saque ===\n| Saldo disponível: {sal}\n--> Digite o valor do saque: \n"))
                if(saq <= 0):
                    print("\nValor inválido\n")
                elif(saq > sal):
                    print("\nValor inválido\n")
                else:
                    sal -= saq
                    ext[i] = Op(saq,"Saque",sal)
                    i += 1
                    print(f"| Saque concluído!\n| Saldo atual: {sal}\n=============\n")
            case 4:
                print("\n=== Extrato ===\n")
                if(i == 0):
                    print("\nSem operações atualmente\n")
                else:
                    for o in range(i):
                        print(f"{o + 1} - {ext[o].tip} = Valor: {ext[o].val} / Saldo: {ext[o].hsal}\n===============\n")
            case 0:
                print("\n| Saindo...\n")
            case _:
                print("\nOpção inválida\n")
if(i >= 50):
    print("\nNúmero de operações excedida\n")