programa {
  funcao inteiro CalcularQua(inteiro num){
    retorne num * num
  }
  funcao logico VerificarPar(inteiro num){
    se(num % 2 == 0){
      retorne verdadeiro
    }
    senao{
      retorne falso
    }
  }
  funcao ExibirTabu(inteiro num){
    para(inteiro i = 1;i <= 10;i ++){
      escreva("\n--> ", i, " x ", num, " = ", i * num, "\n")
    }
  }
  funcao inicio() {
    inteiro num
    escreva("\n=== Cadastro ===\n")
    escreva("\nDigite um número: \n")
    leia(num)
    escreva("\n--> Seu quadrado: ",CalcularQua(num))
    se(VerificarPar(num)){
      escreva("\n--> É par")
    }
    senao{
      escreva("\n--> É ímpar")
    }
    escreva("\n=== Tabuada ===\n")
    ExibirTabu(num)
  }
}
