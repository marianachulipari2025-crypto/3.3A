#include <iostream>
#include <Windows.h>
#include "Vector3DPub.h"
#include "Vector3DPriv.h"

using namespace std;

#pragma pack(push, 1)
class PackedVector3DBase { double x, y, z; };
class PackedVector3DPub : public PackedVector3DBase {};
#pragma pack(pop)

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "=== Розміри класів (до і після #pragma pack(1)) ===" << endl;
    cout << "Звичайний розмір Vector3DPub: " << sizeof(Vector3DPub) << " байт" << endl;
    cout << "Розмір з #pragma pack(1):   " << sizeof(PackedVector3DPub) << " байт\n" << endl;

    cout << "=== Тестування ВІДКРИТОГО успадкування (Vector3DPub) ===" << endl;
    Vector3DPub v1(1, 2, 3), v2;
    cout << "Введіть вектор v2:" << endl;
    cin >> v2;

    cout << "v1 = " << (string)v1 << endl;
    cout << "v2 = " << (string)v2 << endl;
    cout << "v1 + v2 = " << (v1 + v2) << endl;
    cout << "v1 - v2 = " << (v1 - v2) << endl;
    cout << "Скалярний добуток v1 * v2 = " << (v1 * v2) << endl;

    v1++;
    cout << "v1 після постфіксного інкременту = " << v1 << endl;

    cout << "\n=== Тестування ЗАКРИТОГО успадкування (Vector3DPriv) ===" << endl;
    Vector3DPriv vp1(4, 5, 6), vp2(2, 2, 2);

    cout << "vp1 = " << vp1 << endl;
    cout << "vp2 = " << vp2 << endl;
    cout << "vp1 + vp2 = " << (vp1 + vp2) << endl;
    cout << "Скалярний добуток vp1 * vp2 = " << (vp1 * vp2) << endl;

    cout << "\n=== Тестування роботи з масивом ===" << endl;
    Vector3DPub* arr = new Vector3DPub[3];
    for (int i = 0; i < 3; i++) {
        cout << "Введіть координати для масиву векторів [" << i << "]:\n";
        cin >> arr[i];
    }
    for (int i = 0; i < 3; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }
    delete[] arr;

    return 0;
}