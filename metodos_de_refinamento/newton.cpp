#include <bits/stdc++.h>
using namespace std;

double f(double x){
    return -(exp(x))/2 + 2*cos(x);
}
double dxf(double x){
    return -(exp(x))/2 - 2*sin(x);
}

double newton(double x0, double e1, double e2, int maxIter){
    double x1;
    int k;
    // verificando se x0 já é uma aproximação válida
    if(abs(f(x0)) < e1) return x0;
    
    // rótulos da tabela
    cout << left;
    cout << setw(10) << "iteracao"
        << setw(12) << "x0"
        << setw(12) << "x1"
        << setw(12) << "x1-x0"
        << setw(12) << "f(x1)" << endl;
    
    // refinamento    
    k = 1;
    while(k <= maxIter){
        // calculando nova aproximação x1
        x1 = x0 - f(x0)/dxf(x0);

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
    double a = 0.5, b = 1.0, x0 = (a+b)/2;
    double e1 = 0.0001, e2 = e1;
    int maxIter = 20;

    cout << fixed << setprecision(4);
    cout << "Metodo de newton-raphson" << endl;
    cout << "I = [" << a << ", " << b << "], x0 = " << x0 << endl;
    cout << "Erro: " << e1 << endl << endl;

    double raiz = newton(x0, e1, e2, maxIter);

    cout << "\nRaiz aproximada: " << raiz << endl;
    return 0;
}