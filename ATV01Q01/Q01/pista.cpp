#include <iostream>
#include <cstdlib>
#include "pista.h"

using namespace std;

/*Implementação Inicialização */
Runway* InitRunway(){
    Runway* runway = (Runway*) malloc(sizeof(Runway));
    return runway;
}
/*Implementação fazer vazia*/
void MERunway(Runway* runway){
    runway->firstSel =initVector;
    runway->lastSel = runway->firstSel;
}
/*Implementação check vazio*/
int IsEmptyRunway(Runway* runway){
    return (runway->firstSel == runway->lastSel);
}

/*Implementação função de mostrar n de aviões*/
void PlaneQTT(Runway* runway){
    if(runway == NULL){
        cout << "Pista vazia."<<endl;
    }
    else{
        int nplane = runway->lastSel;
        cout << "O número de aviões na pista é: " << nplane << endl;  
    }
}

/*Implementação função de decolagem*/
Planetype* PlanePop(posit f, Runway* runway){
    int ctr;
    Planetype* plane;
    plane = (Planetype*) malloc(sizeof(Planetype));
    if(IsEmptyRunway(runway) || f >= runway->lastSel){
        cout << "Sem aviões para decolagem." << endl;
        return NULL;
    }
    *plane = runway->plane[f];
    runway->lastSel--;
    for(ctr = f; ctr<runway->lastSel;ctr++){
        runway->plane[ctr] = runway->plane[ctr+1];
    }
    return plane;
}
/*Implementação adicionar avião à pista*/
void AddPlane(Planetype* p, Runway* runway){
    if(runway->lastSel >= endVector){
        cout << "Runway is full." << endl; 
    }
    else{
        runway->plane[runway->lastSel] = *p;
        runway->lastSel++; 
    }
}

/*Implemetação mostrar todos os aviões da pista*/
void ShowPlanes(Runway* runway){
    if(IsEmptyRunway(runway)){
        cout << "Pista vazia." << endl;
    }
    else{
        cout <<  "\n---------------\nAviões na pista: " << endl  << endl;
        cout << "i - mat - num" << endl;
        for(unsigned int ctr = runway->firstSel;ctr < runway->lastSel;ctr++){
            cout << ctr << " - " << runway->plane[ctr].planeName << " - " << runway->plane[ctr].planeNum << endl << endl;
        }
    }
}

/*Implementação mostrar primeiro avião*/
void ShowFirstPlane(Runway* runway){
    if(IsEmptyRunway(runway)){
        cout << "Pista vazia." << endl;
    }else{
        cout << "Características do primeiro avião: " << endl;
        cout << "Matrícula: " << runway->plane[runway->firstSel].planeName << endl;
        cout << "Número: " << runway->plane[runway ->firstSel].planeNum << endl;
    }
}