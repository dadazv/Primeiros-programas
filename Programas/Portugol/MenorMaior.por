programa {
  funcao Resultado(inteiro Mapo, inteiro Mepo, inteiro Ma, inteiro Me, inteiro som){
    escreva("\n=== Maior número ===\n")
    escreva("\n--> Número ", Mapo, " : ", Ma, "\n")
    escreva("\n=== Menor número ===\n")
    escreva("\n--> Número ", Mepo, " : ", Me, "\n")
    escreva("\n=== Soma dos pares ===\n")
    escreva("\n--> Resultado: ", som, "\n")
  }
  funcao inicio() {
    inteiro num[8], Me = 100000000, Ma = 0, Mapo = -1, Mepo = -1, som = 0
    escreva("\n=== Cadastro ===\n")
    para(inteiro i = 0;i < 8;i ++){
      escreva("\nDigite o ", i + 1, " número: \n")
      leia(num[i])
      se(num[i] > Ma){
        Ma = num[i]
        Mapo = i + 1
      }
      se(num[i] < Me){
        Me = num[i]
        Mepo = i + 1
      }
      se(num[i] % 2 == 0){
        som = som + num[i]
      }
    }
    escreva("\n=== Cadastros ===\n")
    para(inteiro o = 0;o < 8;o ++){
      escreva("\n--> Número ", o + 1, " : ", num[o], "\n")
    }
    Resultado(Mapo, Mepo, Ma, Me, som)
  }
}
