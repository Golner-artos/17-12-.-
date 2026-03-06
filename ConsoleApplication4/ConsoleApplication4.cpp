//Задание 1
//#include <iostream>
//using namespace std;
//
//int main() {
//    char c = 'A';
//    short s = 5;
//    int i = 10;
//    long l = 20;
//    long long ll = 30;
//    float f = 1.5;
//    double d = 2.5;
//    bool b = false;
//
//    char* pc = &c;
//    short* ps = &s;
//    int* pi = &i;
//    long* pl = &l;
//    long long* pll = &ll;
//    float* pf = &f;
//    double* pd = &d;
//    bool* pb = &b;
//
//    (*pc)++;
//    (*ps)++;
//    (*pi)++;
//    (*pl)++;
//    (*pll)++;
//    (*pf)++;
//    (*pd)++;
//    *pb = true;
//
//    cout << "char: " << c << endl;
//    cout << "short: " << s << endl;
//    cout << "int: " << i << endl;
//    cout << "long: " << l << endl;
//    cout << "long long: " << ll << endl;
//    cout << "float: " << f << endl;
//    cout << "double: " << d << endl;
//    cout << "bool: " << b << endl;
//
//    return 0;
//}

//Задание 2
#include <iostream>
using namespace std;

int main() {
    int arr[5] = { 5, 2, 8, 1, 4 };

    int n = 5;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
