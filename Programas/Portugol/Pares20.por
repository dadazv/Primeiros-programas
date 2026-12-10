programa {
  funcao inteiro Numeros(inteiro som){
    para(inteiro i = 1;i <= 20;i ++){
      se(i % 2 == 0){
        som = som + i
        escreva(i, "\n")
      }
    }
    retorne som
  }
  funcao inicio() {
    inteiro som = 0
    escreva("\n=== Pares ===\n")
    som = Numeros(som)
    escreva("\n=== Soma dos pares ===\n")
    escreva("--> Resultado: ", som, "\n")
  }
}
