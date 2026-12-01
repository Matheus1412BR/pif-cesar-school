#include <stdio.h>
typedef struct{float x,y;}Ponto;typedef struct{Ponto inf_esq,sup_dir;}Retangulo;
float area(Retangulo r){return(r.sup_dir.x-r.inf_esq.x)*(r.sup_dir.y-r.inf_esq.y);}
float perimetro(Retangulo r){float l=r.sup_dir.x-r.inf_esq.x,a=r.sup_dir.y-r.inf_esq.y;return 2*(l+a);}
int contemPonto(Retangulo r,Ponto p){return p.x>=r.inf_esq.x&&p.x<=r.sup_dir.x&&p.y>=r.inf_esq.y&&p.y<=r.sup_dir.y;}
int main(void){Retangulo r1,r2;Ponto p;printf("Canto inferior esquerdo x y: ");scanf("%f%f",&r1.inf_esq.x,&r1.inf_esq.y);printf("Canto superior direito x y: ");scanf("%f%f",&r1.sup_dir.x,&r1.sup_dir.y);printf("Ponto x y: ");scanf("%f%f",&p.x,&p.y);if(r1.sup_dir.x<r1.inf_esq.x||r1.sup_dir.y<r1.inf_esq.y)return 1;printf("Area %.2f\nPerimetro %.2f\n",area(r1),perimetro(r1));puts(contemPonto(r1,p)?"Ponto dentro":"Ponto fora");r2=r1;printf("Copia do retangulo - area: %.2f\n",area(r2));return 0;}