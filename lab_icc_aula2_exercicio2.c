#include <stdio.h>
double saldo;
int total_transacoes = 0;
void depositar(double valor);
int sacar(double valor);
void mostrar_saldo(void);
int incrementa_no_transacao(void);




int main(){
    
    double valor = 0.0;
    int operacoes = 0;
    char tipo;
    scanf("%d", &operacoes);
    for(int i = 0;i < operacoes;i++){
      scanf(" %c", &tipo);
      if(tipo ==  'D'){
        scanf("%lf", &valor);
        depositar(valor);
      } else if(tipo == 'S'){
        scanf("%lf", &valor);
        sacar(valor);
      } else if(tipo  == 'M'){
        mostrar_saldo();
      }
    }
    
    printf("Total de transacoes: %d", total_transacoes);
    
    return 0;
}

void depositar(double valor){
  saldo += valor;
  incrementa_no_transacao();
  printf("Deposito de R$ %.2lf realizado. Novo saldo: R$ %.2lf\n", valor, saldo);
  return;
}

int sacar(double valor){
  if(valor <= saldo){
    saldo -= valor;
    incrementa_no_transacao();
    printf("Saque de R$ %.2lf realizado. Novo saldo: R$ %.2lf\n", valor, saldo);
    return 1;
  } else{
      printf("Saldo insuficiente para saque de R$ %.2lf\n", valor);
      return 0;
  }
}

void mostrar_saldo(void){
  printf("Saldo atual: R$ %.2lf\n", saldo);
}

int incrementa_no_transacao(void){
  static int transacoes = 0;
  transacoes++;
  total_transacoes = transacoes;
  return transacoes;
}