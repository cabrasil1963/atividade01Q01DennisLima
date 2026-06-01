#include <iostream>
#include <cstdlib>
#include "pista.h"


using namespace std;

int main(){


    int sel{0};
    int planeIndex;
    Runway* pista;
    pista = InitRunway();
    MERunway(pista);
    char planeName[7];
    int planeNum;

    while(1){
        cout << "---Programa da pista---" << endl;
        cout << "1 - Número de aviões na fila\n";
        cout << "2 - Adicionar avião à fila\n";
        cout << "3 - Autorizar decolagem\n";
        cout << "4 - Listar aviões\n";
        cout << "5 - Mostrar primeiro avião\n";
        cout << "6 - sair\n";
        scanf("%d",&sel);
        
        switch(sel){
            case 1:
                PlaneQTT(pista);
                break;
            case 2:
                cout << "Digite a matrícula do avião(modelo: AB-XYZ):" << endl;
                cin >> planeName;
                cout << "Digite o número do avião: " << endl;
                cin >> planeNum;

                Planetype* aviao;
                aviao = (Planetype*) malloc(sizeof(Planetype));

                for(unsigned int ctr = 0; ctr<7; ctr++){
                    aviao->planeName[ctr] = planeName[ctr];
                }
                aviao->planeNum = planeNum;
                AddPlane(aviao, pista);
                break;
            case 3:
                Planetype* av;
                av = (Planetype*) malloc(sizeof(Planetype));
                cout << "Selecione o avião que você deseja autorizar para decolagem:(digite a posição)" << endl;
                cout << "[" << initVector << "," << pista->lastSel -1 << "]" << endl;
                cin >> planeIndex;
                av = PlanePop(planeIndex,pista);
                cout << "Avião "<< av->planeName << " decolou com sucesso." << endl << endl;
                break;
            case 4:
                ShowPlanes(pista);
                break;
            case 5:
                ShowFirstPlane(pista);
                break;
            case 6:
                exit(0);
                break;
            default:
                cout<< "Opção inválida."<< endl;
        }
    }
    return 0;
}