// Labolatorium-Podstawy-programowania-30.11.26.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <stdio.h>

using namespace std; 


void sum(int* k, int* l, int* s);

int* wieksza(int* a, int* b);

int main()
{

    /*
    int value = 123;
    int* ptr;
    ptr = &value;
    cout << "Adres we wskazniku: " << ptr << endl;
    value = 200;
    cout << "Wartosc zmiennej (po prostu): " << value << endl;
    *ptr = 777;
    cout << "Wartosc zmiennej po zmianie: " << value << endl;
    cout << "Wartosc zmiennej przy uzyciu wskaznika: " << *ptr << endl;




    char vector[10] = { 'a', 'b', 'c', 'd', 'e', 'f', 'g' };
    char* ptr = &vector[5];
    cout << "Wartosc pod wskaznikiem: " << *ptr << endl;
    ptr = vector; //w tym wyrazeniu: to samo co ptr = &vector[0];
    cout << "Wartosc pod wskaznikiem: " << *ptr << endl;
    ptr++;
    cout << "Wartosc pod wskaznikiem: " << *ptr << endl;
    ptr += 4;
    cout << "Wartosc pod wskaznikiem: " << *ptr << endl;



    int temp;
    int* wskaznik;
    temp = 100;

    cout << "Liczba w zmiennej TEMP: " << temp << endl;
    wskaznik = &temp;
    *wskaznik = 200;
    cout << "Liczba wskazywana przez wskaznik: " << *wskaznik << endl;
    cout << "Liczba w zmiennej TEMP: " << temp << endl;


    int liczba = 65;
    cout << "Wartosc zmiennej: " << liczba << endl;
    cout << "Adres zmiennej: " << &liczba << endl;



    int tab[4] = {1, 2, 3, 4};
    int* wsk;
    wsk = &tab[0];

    cout << "Element pierwszy tablicy: " << *wsk << endl;
    wsk += 1;
    cout << "Element drugi tablicy: " << *wsk << endl;
    wsk++;
    *wsk = 200;
    cout << "Element czwarty tablicy: " << *wsk;


    // 2.1

    const int size = 3;
    int tab[size];
    for (int i = 0; i < size; i++)
    {
        cout << i << " = " << tab[size] << endl;
    }

    int* ptr;
    ptr = &tab[size];
    ptr = 34;
    cout << *ptr;

    


    int a, b;
    int suma;
    cout << "Podaj liczbe a: ";
    cin >> a;
    cout << "Podaj liczbe b: ";
    cin >> b;
    sum(&a, &b, &suma);
    cout << "Suma: (" << a << " + " << b << ") = " << suma << endl;

    


    int a = 7; 
    int b = 77; 
    int* p = wieksza(&a, &b);
    cout << *p << " jest wieksza"; 

    */




    /*

    //Zadanie 1



    int i = 4543;
    int* b;
    b = &i;
    cout << "Podaj wartosc dla i ";
    cin >> i;
    cout << i << endl;


    //Zadanie 2.1


    const int size = 3;
    int tab[size];
    int *ptr;
    int vector[size];
    for (int i = 0; i < size; i++)
    {
        cout << i << " = " << tab[size] << endl;
    }
    */


    //Zadanie 2

    int jakas_tablica[10]; 
    int *wsk; 
    wsk = jakas_tablica;
    for(int )
    cout << jakas_tablica << endl; 
    // wsk = &jakas_tablica[0];  to samo co wyzej 

    wsk++; 
    (*wsk)++;






   
    
   
}


int* wieksza(int* a, int* b)
{
    if(*a > *b)
        return a; 
    else 
        return b; 

}