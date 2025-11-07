#include <bits/stdc++.h>
using namespace std;

double f(double x){
    return -(exp(x))/2 + 2*cos(x);
}

double secante(double x0, double x1, double e1, double e2, int maxIter){
    double x2;
    int k;

    // verificando se x0 ou x1 sao aproximações válidas
    if(abs(f(x0)) < e1) return x0;
    if(abs(f(x1)) < e1 || abs(x1-x0) < e2) return x1;

    // rótulos da tabela
    cout << left;
    cout << setw(12) << "iteracao"
        << setw(12) << "x"
        << setw(12) << "f(x)" << endl;

    // refinamento
    k = 1;
    while(k <= maxIter){
        // calculando nova aproximação x2
        x2 = x1 - f(x1)/(f(x1) - f(x0)) * (x1-x0);
        
        // tabela
        cout << setw(10) << k
        << setw(12) << x2
        << setw(12) << f(x2) << endl;
        cout << string(30, '-') << endl;

        // verificando critérios de parada
        if(abs(f(x2)) < e1 || abs(x2-x1) < e2 || k >= maxIter) return x2;
        // continuar...
        x0 = x1;
        x1 = x2;
        ++k;
    }
    return x2;
}

int main(){
    double a = 0.5, b = 1.0;
    double e1 = 0.0001, e2 = e1;
    int maxIter = 20;

    cout << fixed << setprecision(4);
    cout << "Metodo da secante" << endl;
    cout << "I = [" << a << ", " << b << "], x0 = " << a << ", x1 = " << b << endl;
    cout << "Erro: " << e1 << endl << endl;

    double raiz = secante(a, b, e1, e2, maxIter);

    cout << "\nRaiz aproximada: " << raiz << endl;
    return 0;
}