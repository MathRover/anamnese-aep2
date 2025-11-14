#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main() {
    int opcao, objetivo, idade;
    float peso, alturaCm, altura, imc, agua, horasSono;
    char nome[100];
    char resposta[200];
    char maisInfo[10];

    SetConsoleOutputCP(CP_UTF8);

    printf("----- ANAMNESE PACIENTE -----\n");
    printf("[1] Iniciar anamnese\n");
    printf("[2] Sair\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);
    while(getchar() != '\n'); 

    if (opcao == 2) {
        printf("Saindo do programa...\n");
        exit(0);
    } else if (opcao != 1) {
        printf("Opção inválida!\n");
        exit(0);
    }


    printf("\n--- DADOS PESSOAIS ---\n");
    printf("Qual seu nome? ");
    scanf(" %[^\n]", nome);

    printf("Qual sua idade? ");
    scanf("%d", &idade);
    while(getchar() != '\n');
    printf("Qual seu peso (kg)? ");
    scanf("%f", &peso);
    while(getchar() != '\n');   

    printf("Qual sua altura (cm)? ");
    scanf("%f", &alturaCm);
    while(getchar() != '\n'); 
    altura = alturaCm / 100.0; 
    imc = peso / (altura * altura);
    printf("\nSeu IMC é: %.2f\n", imc);
    if (imc < 18.5) {
        printf("Classificação: Baixo peso\n");
    } else if (imc < 25) {
        printf("Classificação: Peso normal\n");
    } else if (imc < 30) {
        printf("Classificação: Sobrepeso\n");
    } else {
        printf("Classificação: Obesidade\n");
    }

    // -------------------- ALIMENTAÇÃO --------------------
    printf("\n--- ALIMENTAÇÃO ---\n");
    printf("Quantas refeições você faz por dia? ");
    scanf(" %[^\n]", resposta);

    do {
        printf("Quais refeições costuma consumir? ");
        scanf(" %[^\n]", resposta);

        printf("Mais alguma informação? (sim/nao) ");
        scanf(" %s", maisInfo);
    } while (maisInfo[0] == 's' || maisInfo[0] == 'S');

    printf("Quantos litros de água consome diariamente? ");
    scanf("%f", &agua);
    while(getchar() != '\n'); // limpa buffer
    printf("Você informou: %.2f litros\n", agua);

    // -------------------- HÁBITOS --------------------
    printf("\n--- HÁBITOS E ESTILO DE VIDA ---\n");

    printf("Você fuma? (sim/nao) ");
    scanf(" %s", maisInfo);
    if (maisInfo[0] == 's' || maisInfo[0] == 'S') {
        printf("Com qual frequência? ");
        scanf(" %[^\n]", resposta);
        printf("Você informou: %s\n", resposta);
    }

    printf("Você bebe? (sim/nao) ");
    scanf(" %s", maisInfo);
    if (maisInfo[0] == 's' || maisInfo[0] == 'S') {
        printf("Com qual frequência? ");
        scanf(" %[^\n]", resposta);
        printf("Você informou: %s\n", resposta);
    }

    printf("Você pratica atividade física? (sim/nao) ");
    scanf(" %s", maisInfo);
    if (maisInfo[0] == 's' || maisInfo[0] == 'S') {
        printf("Quais atividades e frequência? ");
        scanf(" %[^\n]", resposta);
        printf("Você informou: %s\n", resposta);
    }

    printf("Quantas horas de sono por noite? ");
    scanf("%f", &horasSono);
    while(getchar() != '\n');
    printf("Você informou: %.1f horas\n", horasSono);

    // -------------------- OBJETIVOS NUTRICIONAIS --------------------
    printf("\n--- OBJETIVOS NUTRICIONAIS ---\n");
    printf("[1] Emagrecimento\n");
    printf("[2] Ganho de massa muscular\n");
    printf("[3] Melhora do desempenho físico\n");
    printf("[4] Manutenção da saúde geral\n");
    printf("Escolha uma opção: ");
    scanf("%d", &objetivo);
    while(getchar() != '\n'); 

    switch (objetivo) {
        case 1:
            printf("Você escolheu: Emagrecimento.\n");
            if (imc >= 25) {
                printf("Foco em redução de peso e hábitos saudáveis!\n");
            } else {
                printf("Cuidado: seu peso já está normal ou baixo.\n");
            }
            break;
        case 2:
            printf("Você escolheu: Ganho de massa muscular.\n");
            printf("Dica: inclua proteínas e treinos de resistência.\n");
            break;
        case 3:
            printf("Você escolheu: Melhora do desempenho físico.\n");
            printf("Dica: treinos aeróbicos e resistência.\n");
            break;
        case 4:
            printf("Você escolheu: Manutenção da saúde geral.\n");
            printf("Mantenha alimentação equilibrada e atividade física regular.\n");
            break;
        default:
            printf("Opção inválida!\n");
            break;
    }

    printf("\nAnamnese finalizada. Obrigado, %s!\n", nome);
    system("pause"); 
    return 0;
}
