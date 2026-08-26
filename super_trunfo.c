// Objetivos: 

// Cadastro de cartas: O sistema permitirá ao usuário cadastrar cartas de cidades, incluindo informações como estado, código da carta, nome da cidade, população, área, PIB e número de pontos turísticos
// Comparação de cartas: O sistema comparará os atributos de duas cartas e determinará a vencedora com base em uma propriedade específica (população, área, PIB, etc.), escolhida no código
// --> 2 atributos poderão ser comparados / Utilizas SWITCH

// Exibição de resultados: Após a comparação, o sistema exibirá qual carta venceu com base na regra: maior valor vence, exceto em densidade populacional, onde o menor valor é o vencedor.

// Entrada de dados: Manualmente via terminal  -- O Sistema solicitara interativamente as informações de cada carta
// Saída de dados: Propriedades da cidade serão exibidas de forma organizada -- O Resultado da comparação será mostrado, indicando a carta vencedora

// Fluxo: Cadastro das variáveis (População, área, PIB, densidade, tem praia) -> calculo da densidedade populacional -> Input dos dois valores -> Comparação entre cada atributo ---->
// --> cada comparação irá gerar um ponto pro ganhador --> somatório final define o ganhador --> apresentação do ganhador indicando qual atributo é o vencedor


#include <stdio.h>

int main(){
    char cidade_1[50] = "Campinas";
    char cidade_2[50] = "São Paulo";
    char cidade_3[50] = "São José dos Campos";
    char cidade_4[50] = "Sorocaba";
    char cidade_5[50] = "Ubatuba";

    int pop_1 = 1139047;
    int pop_2 = 11451999;
    int pop_3 = 697054;
    int pop_4 = 723682;
    int pop_5 = 92981;

    float area_1 = 794.57;
    float area_2 = 1521.20;
    float area_3 = 1099.49;
    float area_4 = 449.87;
    float area_5 = 708.24;    

    float pib_1 = 72.94;
    float pib_2 = 828.98;
    float pib_3 = 45.20;
    float pib_4 = 44.53;
    float pib_5 = 2.7;

    int praia_1 = 0;
    int praia_2 = 0;
    int praia_3 = 0;
    int praia_4 = 0;
    int praia_5 = 1;
    
    float den_1 = pop_1/area_1;
    float den_2 = pop_2/area_2;
    float den_3 = pop_3/area_3;
    float den_4 = pop_4/area_4;
    float den_5 = pop_5/area_5;    

    // Saudação
    printf("\nOlá!\nSeja bem vindo ao Super Trunfo das cidades do estado de São Paulo. As cartas disponíveis são:\n\n");
    printf("1. %s\n", cidade_1);
    printf("2. %s\n", cidade_2);
    printf("3. %s\n", cidade_3);
    printf("4. %s\n", cidade_4);
    printf("5. %s\n\n", cidade_5);
    
    printf("Selecione o número da primeira carta: \n");

    // Variáveis de escolha do usuário
    int variavel_1;
    int variavel_2;
    char *nome_carta1;
    int pop_carta1;
    float area_carta1;
    float pib_carta1;
    float den_carta1;


    scanf("%d", &variavel_1);

    switch (variavel_1)
    {
    case 1:
            nome_carta1 = cidade_1;
            pop_carta1 = pop_1;
            area_carta1 = area_1;
            pib_carta1 = pib_1;
            den_carta1 = den_1;
        break;
    
    case 2:
            nome_carta1 = cidade_2;
            pop_carta1 = pop_2;
            area_carta1 = area_2;
            pib_carta1 = pib_2;
            den_carta1 = den_2;
        break;

    case 3:
            nome_carta1 = cidade_3;
            pop_carta1 = pop_3;
            area_carta1 = area_3;
            pib_carta1 = pib_3;
            den_carta1 = den_3;
        break;        

    case 4:
            nome_carta1 = cidade_4;
            pop_carta1 = pop_4;
            area_carta1 = area_4;
            pib_carta1 = pib_4;
            den_carta1 = den_4;
        break;

    case 5:
            nome_carta1 = cidade_5;
            pop_carta1 = pop_5;
            area_carta1 = area_5;
            pib_carta1 = pib_5;
            den_carta1 = den_5;
        break;

    default:
        printf("Opção Inválida!");
        break;
    }

    printf("A carta escolhida é: %s\n", nome_carta1);

    return 0;
}

