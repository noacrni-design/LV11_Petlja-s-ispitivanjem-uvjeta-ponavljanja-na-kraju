// LV11_Petlja s ispitivanjem uvjeta ponavljanja na kraju.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Autor: Noa Crnoja 1.G

#include <iostream>
using namespace std;
void Unos();
void Home();
void Kesteni();
void Krumpiri();

int main()
{
    Krumpiri();
}

void Unos()
{
    char c;
    int slova = 0;
    int brojevi = 0;
    int zarezi = 0; 
    int operatori = 0;

    cout << "Unosi znakove (na kraju stavi ., ! ili ?):" << endl;

    do {
        cin >> c;

        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
            slova++;
        else if (c >= '0' && c <= '9')
            brojevi++;
        else if (c == ',')
            zarezi++;
        else if (c == '+' || c == '-' || c == '*' || c == '/' || c == '%')
            operatori++;

    } while (c != '.' && c != '!' && c != '?');

    cout << "Slova: " << slova << endl;
    cout << "Brojevi: " << brojevi << endl;
    cout << "Zarezi: " << zarezi << endl;
    cout << "Operatori: " << operatori << endl;

}

void Home()
{
    int razred;
    int r1 = 0; 
    int r2 = 0;
    int r3 = 0; 
    int r4 = 0;

    cout << "Unosi oznake razreda (1-4), za kraj stavi 5: " << endl;

    do {
        cin >> razred;

        if (razred == 1) r1++;
        else if (razred == 2) r2++;
        else if (razred == 3) r3++;
        else if (razred == 4) r4++;

    } while (razred != 5);

    cout << "1. razred: " << r1 << endl;
    cout << "2. razred: " << r2 << endl;
    cout << "3. razred: " << r3 << endl;
    cout << "4. razred: " << r4 << endl;
}

void Kesteni()
{
    char velicina;
    int mala = 0;
    int srednja = 0;
    int velika = 0;
    int zarada = 0;

    cout << "Unosi S, M ili L (za kraj E):" << endl;

    do {
        cin >> velicina;

        if (velicina == 'S') {
            mala++;
            zarada += 1;
        }
        else if (velicina == 'M') {
            srednja++;
            zarada += 2;
        }
        else if (velicina == 'L') {
            velika++;
            zarada += 3;
        }

    } while (velicina != 'E');

    cout << "Male: " << mala << endl;
    cout << "Srednje: " << srednja << endl;
    cout << "Velike: " << velika << endl;
    cout << "Ukupna zarada: " << zarada << " eura" << endl;
}

void Krumpiri()
{
    double trazenaTezina;
    double tezinaKrumpira;
    double suma;
    int brojKrumpira;
    int brojVrecica = 0;

    cout << "Unesi tezinu vrecice (3 ili 5 kg, 0 za kraj): ";
    cin >> trazenaTezina;

    while (trazenaTezina != 0) {

        suma = 0;
        brojKrumpira = 0;

        do {
            cin >> tezinaKrumpira;
            suma += tezinaKrumpira;
            brojKrumpira++;
        } while (suma < trazenaTezina);

        cout << "Broj krumpira: " << brojKrumpira << endl;
        cout << "Prekoracenje: " << suma - trazenaTezina << " kg" << endl;

        brojVrecica++;

        cout << "Unesi novu tezinu vrecice (0 za kraj): ";
        cin >> trazenaTezina;
    }

    cout << "Ukupno napunjeno vrecica: " << brojVrecica << endl;
}