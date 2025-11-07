#include <bits/stdc++.h>
using namespace std;

double f(double x){
    return -(exp(x))/2 + 2*cos(x);
}

// escolhendo o valor de f que está mais próximo do eixo x, isto é, de y=0
double escolha (double a, double b){
    if(abs(f(a)) < abs(f(b)))
        return a;
    return b;
}

double posicao_falsa(double a, double b, double e1, double e2, int maxIter){
    double Fa = f(a), Fb = f(b), Fx, intervalo_x, x;
    int k;

    if(Fa * Fb > 0){
        cout << "Erro: funcao nao muda de sinal entre a e b." << endl;
        return NAN;
    }

    // critérios de parada
    intervalo_x = abs(a-b);
    if(intervalo_x < e1) return escolha(a,b);
    if(abs(Fa) < e2) return a;
    if(abs(Fb) < e2) return b;

    // rótulos da tabela
    cout << left;
    cout << setw(12) << "iteracao" 
        << setw(12) << "(a)"
        << setw(12) << "(Fa)"
        << setw(12) << "(b)"
        << setw(12) << "(Fb)"
        << setw(12) << "(x)"
        << setw(10) << "(Fx)" 
        << "intervalo" << endl;

    // refinamento
    k = 0;
    while(k <= maxIter){
        // aproximação x
        x = (a*Fa - b*Fb)/(Fa-Fb);
        Fx = f(x);

        // tabela
        cout << setw(10) << k
        << setw(12) << a
        << setw(12) << Fa
        << setw(12) << b
        << setw(12) << Fb
        << setw(12) << x
        << setw(12) << Fx 
        << intervalo_x << endl;

        cout << string(95, '-') << endl;
             
        // verificando critério de parada em relação ao f(x)
        if(abs(f(x)) < e2 || k >= maxIter) return x;

        // continuar... 
        if(Fa*Fx > 0){
            a = x;
            Fa = Fx;
        }
        else{
            b = x;
            Fb = Fx;
        }
        // verificando critério de parada em relação ao intervalo
        intervalo_x = abs(b-a);
        if(intervalo_x <= e1) return escolha(a,b);
        ++k;
    }
    return escolha(a,b);
}

int main(){
    double a = 0.5, b = 1.0;
    double e1 = 0.0001, e2 = e1;
    int maxIter = 20;

    cout << fixed << setprecision(4);
    cout << "Metodo da Posicao Falsa" << endl;
    cout << "I = [" << a << ", " << b << "]" << endl;
    cout << "Erro: " << e1 << endl << endl;

    double raiz = posicao_falsa(a, b, e1, e2, maxIter);

    cout << "\nRaiz aproximada: " << raiz << endl;
    return 0;
}