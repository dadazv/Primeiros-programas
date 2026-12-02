program Banco;
uses            // Importação de ferramentas á fora.
    Crt;
procedure Menu();
begin
    writeln('======== Banco Digital ========');
    writeln('#1 - Saldo');
    writeln('#2 - Depositar');
    writeln('#3 - Sacar');                      // Aqui é um procedimento que mostra ao usuário o menu.
    writeln('#4 - Extrato');
    writeln('#0 - Sair');
    writeln('===============================');
    writeln('--> Digite a opção: ');
end;
type
    Op = record
        tip:string;
        val:real;           // Um conjunto de váriaveis de tipos diferentes.
        hsal:real;
    end;
var
    // ext = EXTRATO, sal = SALDO, opc = OPÇÃO, dep = DEPÓSITO, saq = SAQUE, tip = TIPO, val = VALOR, hsal = HISTÓRICO DE SALDO, cli = NOME DO CLIENTE, i & a = INCREMENTOS.
    cli:string;
    opc,i,a:integer;
    ext:array[0..19]of Op;
    sal,dep,saq:real;
begin
    sal := 0;
    i := 0;
    writeln('====== Faça o login ======');          // Começo de tudo, o login do usuário.
    write('--> Digite seu nome: ');
    readln(cli);
    repeat          // Loop que faz o código rodar até a opção for 0.
        ClrScr;             // Limpa a tela.
        Menu();         // Chamador da função Menu() lá emcima do var.
        readln(opc);
        case opc of
            1:          // Primeira opção, aonde mostramos o saldo atual do usuário.
            begin
                writeln;
                writeln('=========== SALDO ==========');
                writeln;
                writeln('| Saldo atual disponivel: R$ ',sal:0:2);
                writeln;
                writeln('============================');
            end;
            2:      // Segunda opção, aonde efetuamos a operação de depósito.
            begin
                if (i >= 20) then
                begin
                    writeln;
                    writeln('- Máximo de operações excedido!');     // Alerta.
                end
                else
                begin
                    writeln;
                    writeln('====== DEPÓSITO ======');
                    writeln;
                    writeln('| Saldo atual: R$ ',sal:0:2);          // Aonde mostramos o saldo antes do depósito.
                    writeln;
                    write('--> Digite o valor do deposito: R$ ');
                    readln(dep);
                    if (dep <= 0) then
                    begin
                        writeln;
                        writeln('- Valor inválido!');       // Alerta.
                    end
                    else
                    begin
                        sal := sal + dep;           // Área aonde guardamos tudo sobre a operação.
                        ext[i].tip := 'Depósito';
                        ext[i].val := dep;
                        ext[i].hsal := sal;
                        i := i + 1;
                        writeln;
                        writeln('DEPOSITO EFETUADO!');          // Àrea que mostramos as informações do depósito efetuado.
                        writeln;
                        writeln('| Valor depositado: R$ ',dep:0:2);
                        writeln('| Saldo atual: R$ ',sal:0:2);
                        writeln;
                        writeln('==============================');
                    end;
                end;
            end;
            3:       // Terceira opção, aonde efetuamos a operação de saque.
            begin
                if (i >= 20) then
                begin
                    writeln;
                    writeln('- Máximo de operações excedido!');             // Alerta.
                end
                else
                begin
                    writeln('====== SAQUE ======');
                    writeln;
                    writeln('| Saldo atual disponivel: R$ ',sal:0:2);           // Aonde mostramos o saldo atual antes do saque.
                    writeln;
                    write('--> Digite o valor do saque: R$ ');
                    readln(saq);
                    if (saq > sal) or (saq <= 0) then
                    begin
                        writeln;
                        writeln('- Valor inválido!');       // Alerta.
                    end
                    else
                    begin
                        sal := sal - saq;       // Área aonde guardamos tudo sobre a operação.
                        ext[i].tip := 'Saque';
                        ext[i].val := saq;
                        ext[i].hsal := sal;
                        i := i + 1;
                        writeln('SAQUE EFETUADO!');         // Àrea de informaçoẽs sobre o saque que o usuário fez.
                        writeln;
                        writeln('| Valor sacado: R$ ',saq:0:2);
                        writeln('| Saldo atual: R$ ',sal:0:2);
                        writeln;
                        writeln('===================');
                    end;
                end;
            end;
            4:          // Quarta opção, aonde finalmente mostramos o extrato de todas as operações feitas.
            begin
                writeln;
                writeln('====== EXTRATO ======');
                if (i <= 0) then
                begin
                    writeln('- Nenhuma operação registrada.');      // Alerta.
                end
                else
                begin
                    for a := 0 to i - 1 do          // Área aonde mostramos todas as informaçoẽs de cada operação efetuada.
                    begin
                        writeln('--------------------------');
                        writeln('| Operação: ',a + 1);
                        writeln('| Tipo: ',ext[a].tip);
                        writeln('| Valor: R$ ',ext[a].val:0:2);
                        writeln('| Saldo: R$ ',ext[a].hsal:0:2);
                    end;
                    writeln('--------------------------');
                end;
            end;
            0:
            begin
                writeln('====================================');
                writeln('- OBRIGADO POR UTILIZAR NOSSO BANCO!');        // Mensagem final do programa.
                writeln('====================================');
                writeln('Por: ');
                writeln('* Davi (Dev)');
                writeln('* Clara vitória (Tech Lead)');
                writeln('* Graziela (Technical Writter)');
                writeln('* Wallace (QA)');
            end;
        else
            writeln('- Opção inválida!');       // Alerta.
        end;
        readln;         // Confirmação do usuário para encerrar o código.
    until opc = 0;
end.