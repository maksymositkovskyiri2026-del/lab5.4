// Лабораторна робота № 5.4, варіант 19
// Автор: Осітковський Максим

#include <iostream>
#include <cmath>

using namespace std;

// Загальний член суми
double f(const int i)
{
    double s = sin(1. * i);
    double c = cos(1. * i);
    return s * c / (1 + s * s);
}

// 0) Ітераційний спосіб (для контролю правильності)
double S0(const int K, const int N)
{
    double s = 0;
    for (int i = K; i <= N; i++)
        s += f(i);
    return s;
}

// 1) Рекурсивний спуск, параметр зростає
double S1(const int K, const int N, const int i)
{
    if (i > N)
        return 0;
    else
        return f(i) + S1(K, N, i + 1);
}

// 2) Рекурсивний спуск, параметр спадає
double S2(const int K, const int N, const int i)
{
    if (i < K)
        return 0;
    else
        return f(i) + S2(K, N, i - 1);
}

// 3) Рекурсивний підйом, параметр зростає
double S3(const int K, const int N, const int i, double t)
{
    t = t + f(i);
    if (i >= N)
        return t;
    else
        return S3(K, N, i + 1, t);
}

// 4) Рекурсивний підйом, параметр спадає
double S4(const int K, const int N, const int i, double t)
{
    t = t + f(i);
    if (i <= K)
        return t;
    else
        return S4(K, N, i - 1, t);
}

int main()
{
    int K, N;
    cout << "K = "; cin >> K;
    cout << "N = "; cin >> N;

    cout << "(iter)         S0 = " << S0(K, N) << endl;
    cout << "(rec up ++)    S1 = " << S1(K, N, K) << endl;
    cout << "(rec up --)    S2 = " << S2(K, N, N) << endl;
    cout << "(rec down ++)  S3 = " << S3(K, N, K, 0) << endl;
    cout << "(rec down --)  S4 = " << S4(K, N, N, 0) << endl;

    return 0;
}