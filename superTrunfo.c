#include <stdio.h>
#include <string.h>

int main() {
    char estado[3];
    int codigo;
    char nomeCidade[50];
    int populacao;
    float pib;
    float area;
    int pontosTuristicos;

    float densidade; 
    float pibPerCapita;


    printf("Digite a sigla do estado (ex: SP): ");
    scanf("%2s", estado);

    printf("Digite o código da cidade: ");
    scanf("%d", &codigo);

    printf("Digite o nome da cidade: ");
    getchar();
    fgets(nomeCidade, 50, stdin);
    nomeCidade[strcspn(nomeCidade, "\n")] = 0;

    printf("Digite a população da cidade: ");
    scanf("%d", &populacao);

    printf("Digite o PIB da cidade: ");
    scanf("%f", &pib);

    printf("Digite a área da cidade: ");
    scanf("%f", &area);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos);


    densidade = populacao / area;
    pibPerCapita = pib / populacao;


    printf("\n--- Dados da Cidade ---\n");
    printf("Estado: %s\n", estado);
    printf("Código: %d\n", codigo);
    printf("Nome: %s\n", nomeCidade);
    printf("População: %d\n", populacao);
    printf("PIB: %.2f\n", pib);
    printf("Área: %.2f\n", area);
    printf("Pontos Turísticos: %d\n", pontosTuristicos);

    printf("\nDensidade Populacional: %.2f\n", densidade);
    printf("PIB per Capita: %.2f\n", pibPerCapita);

    printf("\nFim do programa.\n");

    return 0;
}