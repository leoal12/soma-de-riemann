#include <iostream>
#include <cmath>
#include <functional>
#include <iomanip>

using namespace std;

const double epsilon = 1e-7;
const double PI = M_PI;

double calcular_area(function<double(double)> funcao, double inicio, double fim, double passo) {
    double acumulador = 0.0;
    for (double x = inicio; x < fim; x += passo) {
        acumulador += funcao(x) * passo;
    }
    return acumulador;
}

void checar_integral(function<double(double)> funcao, double inicio, double fim, double passo, double resultado_exato, string nome_teste) {
    double valor_calculado = calcular_area(funcao, inicio, fim, passo);
    if (abs(valor_calculado - resultado_exato) < epsilon) {
        cout << "Teste para " << nome_teste << " APROVADO" << endl;
    } else {
        cout << "Teste para " << nome_teste << " FALHOU" << endl;
    }
    
    cout << fixed << setprecision(10) << "Valor obtido: " << valor_calculado << endl;
    cout << fixed << setprecision(10) << "Valor esperado: " << resultado_exato << endl;
    cout << "------------------------------------------------------" << endl << endl;
}

int main() {
    auto func_potencia = [](double x) { return pow(x, 3); };
    auto func_raizes = [](double x) { return x * x - 4; };
    auto func_cosseno_2x = [](double x) { return cos(2 * x); };
    auto func_log_base_e = [](double x) { return log(x); };
    auto func_exp_base_e = [](double x) { return exp(x); };
    auto func_trigonometrica_complexa = [](double x) { return sin(x) * cos(x); };
    auto func_reciproca = [](double x) { return 1.0 / x; };
    auto func_polinomial_extensa = [](double x) { return pow(x, 4) - 3 * pow(x, 2) + 5; };

    checar_integral(func_potencia, 0, 2, 1e-6, 4.0, "funcao de potencia");
    checar_integral(func_raizes, -2, 2, 1e-6, -32.0 / 3.0, "funcao com raizes");
    checar_integral(func_cosseno_2x, 0, PI / 2, 1e-6, 0.0, "funcao cosseno 2x");
    checar_integral(func_log_base_e, 1, exp(1), 1e-6, 1.0, "funcao logaritmo base e");
    checar_integral(func_exp_base_e, 0, 1, 1e-6, exp(1) - 1, "funcao exponencial base e");
    checar_integral(func_trigonometrica_complexa, 0, PI, 1e-6, 0.0, "funcao trigonometrica complexa");
    checar_integral(func_reciproca, 1, 10, 1e-6, log(10), "funcao reciproca");
    checar_integral(func_polinomial_extensa, -1, 1, 1e-6, 44.0 / 5.0, "funcao polinomial extensa");

    return 0;
}