#include <bits/stdc++.h>
using namespace std;

double f(double x){
    return pow(x,3) - 9*x + 3;
}
double phi(double x){
    return (pow(x,3) + 3)/9; 
}

double ponto_fixo(double x0, double e1, double e2, int maxIter){
    double x1;
    int k;

    // verificando se x0 ja é uma aproximação aceitável
    if(abs(f(x0)) < e1) return x0;

    // rótulos da tabela
    cout << left;
    cout << setw(12) << "iteracao"
        << setw(12) << "x0"
        << setw(12) << "x1"
        << setw(12) << "x1-x0"
        << setw(12) << "f(x1)" << endl;

    // refinamento
    k = 1;
    while(k <= maxIter){
        // função de iteração phi
        x1 = phi(x0);

        // tabela
        cout << setw(10) << k
        << setw(12) << x0
        << setw(12) << x1
        << setw(12) << x1-x0
        << setw(12) << f(x1) << endl;
        cout << string(55, '-') << endl;

        // verificando critérios de parada
        if(abs(f(x1)) < e1 || abs(x1-x0) < e2 || k >= maxIter) return x1;
        // continuar...
        x0 = x1;
        ++k;
    }
    return x1; 
}

int main(){
    double a = 0.0, b = 1.0, x0 = (a+b)/2;
    double e1 = 0.0001, e2 = e1;
    int maxIter = 20;

    cout << fixed << setprecision(4);
    cout << "Metodo do ponto fixo" << endl;
    cout << "I = [" << a << ", " << b << "], x0 = " << x0 << endl;
    cout << "Erro: " << e1 << endl << endl;

    double raiz = ponto_fixo(x0, e1, e2, maxIter);

    cout << "\nRaiz aproximada: " << raiz << endl;
    return 0;
}