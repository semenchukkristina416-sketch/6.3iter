#include <iostream>

using namespace std;
int SumNegative(int* a, const int size)
{
    int s = 0;
    for (int i = 0; i < size; i++)
    {
        if (a[i] < 0)
            s += a[i];
    }
    return s;
}
template <typename T>
T SumNegative(T* a, const int size)
{
    T s = T();
    for (int i = 0; i < size; i++)
    {
        if (a[i] < 0)
            s += a[i];
    }
    return s;
}

int main() {
    const int n = 10;
    int a[n] = { 1,-2,3,4,-5,0,7,8,-9,10 };

    int s1 = SumNegative<int>(a, n);
    cout << "SumNegative<int> = " << s1 << endl;

    int s2 = SumNegative<int>(a, n);
    cout << "SumNegative<int> = " << s2 << endl;

    double b[n] = { 1.1, -2.2, 3.3, 4.2, -5.5, 6.6, 7.7, 8.8, -9.9, 10.0 };
    double s3 = SumNegative<double>(b, n);
    cout << "SumNegative<double> = " << s3 << endl;

}
