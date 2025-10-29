#include <iostream>

using namespace std;

// --- Definisi Fungsi find ---
int find(int num)
{
    int first, second;
    
    // 1. Menghitung kuadrat
    first = num * num; 
    
    // 2. Menghitung kondisi
    second = first + num; 
    
    if (second > 100)
        // Pembagian integer (contoh: 225 / 10 = 22)
        num = first / 10; 
    else
        // Pembagian integer
        num = first / 20; 
        
    // 3. Mengembalikan nilai akhir
    return num + 2; 
}

// --- Definisi Fungsi discover ---
int discover(int one, int two)
{
    int secret = 0;
    
    // Loop dari 'one' hingga sebelum 'two'
    for (int i = one; i < two; i++)
        // Akumulasi kuadrat
        secret = secret + i * i; 
        
    return secret;
}

int main()
{
    // a. cout << find(15) << endl;
    cout << "Output a: " << find(15) << endl;

    // b. cout << discover(3, 9) << endl;
    cout << "Output b: " << discover(3, 9) << endl;

    // c. cout << find(10) << " " << discover(10, find(10)) << endl;
    // Catatan: find(10) dievaluasi dua kali
    cout << "Output c: " << find(10) << " " << discover(10, find(10)) << endl;

    // d. x = 12; y = 8; cout << discover(y, x) << endl;
    int x = 12;
    int y = 8;
    cout << "Output d: " << discover(y, x) << endl;

    return 0;
}