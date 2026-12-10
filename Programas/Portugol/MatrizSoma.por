programa {
  funcao PDiagonal(inteiro num[][]){
    inteiro som = 0
    para(inteiro z = 0;z < 3;z ++){
      som = som + num[z][z]
    }
    escreva("\n=== Soma diagonal ===\n")
    escreva("\n--> Resultado: ", som,"\n")
  }
  funcao SDiagonal(inteiro num[][]){
    inteiro som2 = 0
    para(inteiro a = 0;a < 3;a ++){
      som2 = som2 + num[a][2 - a]
    }
    escreva("\n=== Soma segunda diagonal ===\n")
    escreva("\n--> Resultado: ", som2,"\n")
  }
  funcao inicio() {
    inteiro num[3][3]
    escreva("\n=== Cadastro ===\n")
    para(inteiro o = 0;o < 3;o ++){
      para(inteiro i = 0;i < 3;i ++){
        escreva("\nDigite um número: \n")
        leia(num[o][i])
      }
    }
    escreva("\n=== Cadastros ===\n")
    para(inteiro x = 0;x < 3;x ++){
      para(inteiro y = 0;y < 3;y ++){
        escreva("[ ",num[x][y]," ]")
      }
      escreva("\n")
    }
    PDiagonal(num)
    SDiagonal(num)
  }
}
