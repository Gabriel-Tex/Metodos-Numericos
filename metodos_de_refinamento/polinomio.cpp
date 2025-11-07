#include <bits/stdc++.h>
using namespace std;

double f(double x){
    return pow(x,3) - 9*x + 3;
}

double newton(vector<double>& a, double x, double e1, double e2, int maxIter){
    double delta_x = x, b, c;
    // grau do polinômio
    int n = a.size()-1;
    // refinamento
    for(int k = 1; k <= maxIter; ++k){
        b = a[n];
        c = b;
        for(int i = n-1; i>=1; --i){
            b = a[i] + b*x;
            c= b + c*x;
        }
        b = a[0] + b*x;
        // verificando critério de parada em relação a f
        if(abs(b) < e1) return x;
        // calculando nova aproximação x
        delta_x = b/c;
        x = x-delta_x;
        // verificando critério de parada em relação a delta_x
        if(abs(delta_x) < e2) return x;
    }
    return x;
}

int main(){
    double a = 0.0, b = 1.0, x0 = (a+b)/2;
    vector<double> A = {3, -9, 0, 1};
    double e1 = 0.0001, e2 = e1;
    int maxIter = 20;

    cout << fixed << setprecision(4);
    cout << "Metodo do polinomio" << endl;
    cout << "I = [" << a << ", " << b << "], x0 = " << x0 << endl;
    cout << "Erro: " << e1 << endl << endl;

    double raiz = newton(A, x0, e1, e2, maxIter);

    cout << "\nRaiz aproximada: " << raiz << endl;
    return 0;
}