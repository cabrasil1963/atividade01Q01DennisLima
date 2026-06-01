typedef int posit;
#define initVector 0
#define endVector 1000

typedef struct itemtype{
    char planeName[7];
    int planeNum;
}Planetype;

typedef struct runwayType{
    Planetype plane[endVector];
    posit firstSel;
    posit lastSel;
}Runway;

Runway* InitRunway();
void MERunway(Runway*);
int IsEmptyRunway(Runway*);
void PlaneQTT(Runway*);
Planetype* PlanePop(posit,Runway*);
void AddPlane(Planetype*,Runway*);
void ShowPlanes(Runway*);
void ShowFirstPlane(Runway*);