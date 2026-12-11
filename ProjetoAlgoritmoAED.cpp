#include <stdio.h>
#include <string.h>
#include <locale.h>
#include <stdlib.h>

                      

int main () {
	
	char caixinhaA[10][50] = {
	    "Estrutura Condicional",
	    "Variáveis"
	};	
	
	char caixinhaB[10][50]= {
	    "Vetor",
	    "Matriz"
	};	
	
	char caixinhaC[10][50];
	
	int contA = 3, contB = 2, contC = 0, menu, linha, j;
	
	char disciplina[50], opcao;
	
	
	
	setlocale(LC_ALL,"");
	
	do { 
	
		printf("MENU DE OPÇÕES\n");
		
		printf("1 - INSERIR DISCIPLINA\n");
		printf("2 - REMOVER DISCIPLINA\n");
		printf("3 - MOSTRAR CONTEUDO\n");
		printf("0 - SAIR\n");
		
		printf("OPÇÃO: ");
		
	
		
		scanf("%d", &menu);
		
		system("cls");
		
		switch (menu) {
			case 1: 
			
			printf("\nDigite o nome da disciplina: ");
			scanf(" %49[^\n]", disciplina);
		
			printf("\nArmazenar na caixinha A, B ou C: ");
			scanf(" %c", &opcao);
			
			system("cls");
			
			switch (opcao) {
				case 'A': 
				strcpy(caixinhaA[contA], disciplina);
				contA++;
				break;
				
				case 'B':
				strcpy(caixinhaB[contB], disciplina);
				contB++;
				break;
				
				case 'C':
				strcpy(caixinhaC[contC], disciplina);
				contC++;
				break;
			}
			
			break;
			
			case 2: 
			// REMOVER
				printf("\nRemover da caixinha A, B ou C: ");
				scanf(" %c", &opcao);
				
				system("cls");
				
				switch (opcao) {
					case 'A': 
						
						printf("\nEscolha a linha a ser excluída\n");
		
						for(int i = 0; i < contA; i++) {
							
							printf("%d - %s\n",i, caixinhaA[i]);
						}
						printf("\nNumero da linha: ");
						scanf("%d", &linha);
					
						
						

						
						for(j = linha;j < contA - 1;j++){
							strcpy(caixinhaA[j], caixinhaA[j+1]);
						}
						caixinhaA[j][0] = '\0';
						contA--;
						
					break;
					
					case 'B':
						printf("\nEscolha a linha a ser excluída\n");
		
						for(int i = 0; i < contB; i++) {
							
							printf("%d - %s\n",i, caixinhaB[i]);
						}
						printf("\nNumero da linha: ");
						scanf("%d", &linha);
					
						
						
						for(j = linha;j < contB - 1;j++){
							strcpy(caixinhaB[j], caixinhaB[j+1]);
						}
						caixinhaB[j][0] = '\0';
						contB--;
					
					break;
					
					case 'C':
						printf("\nEscolha a linha a ser excluída\n");
		
						for(int i = 0; i < contC; i++) {
							
							printf("%d - %s\n",i, caixinhaC[i]);
						}
						printf("\nNumero da linha: ");
						scanf("%d", &linha);
					
					
						
						for(j = linha;j < contC - 1;j++){
							strcpy(caixinhaC[j], caixinhaC[j+1]);
						}
						caixinhaC[j][0] = '\0';
						contC--;
						
					break;
				}
			
			
			
			
			break;
			
			case 3:
				//mostrar conteudo
			printf("\nDisciplinas da Caixinha A: \n");
	
			for(int i = 0; i < contA; i++) {
				
				printf("%s\n", caixinhaA[i]);
			}
			
			printf("\nDisciplinas da Caixinha B: \n");
			
			for(int i = 0; i < contB; i++) {
				
				printf("%s\n", caixinhaB[i]);
			}
			
			printf("\nDisciplinas da Caixinha C: \n");
			
			for(int i = 0; i < contC; i++) {
				
				printf("%s\n", caixinhaC[i]);
				
			}
			
			system("pause");
			system("cls");
				
			
			
		}
	
		
		
		
		
		
	} while (menu != 0); 
	
	
	
	
}

/*
vetor
matriz
laço de repetição

1 - vetor
2 - matriz
3 - laço de repetição */

