// Labolatorium-Podstawy-programowania-30.11.26.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include "Nagłówek.h"
#include <cstdlib>
#include <ctime>

using namespace std; 

int a = 10; 
int b = 20; 
void swap()
{
    int temp = a; 
    a = b; 
    b = temp; 
}
void swapPtr(int* x, int* y)
{
    int temp = *x; 
    *x = *y;
    *y = temp;
}

int funkcja(int* a, int b)
{
    int suma = 0; 
    for (int i = 0; i < b; i++)
    {
        suma += a[i];
    }
    return (float)suma / b; 
}






int main()
{
    /*
    int a = 5;
    cout << "Przed: " << &a << ":" << a << endl;
    zmien(&a);
    cout << "Po: " << &a << ":" << a << endl << endl;

    int tab[] = {1, 2, 3, 4, 5};

    cout << "Przez wskaznik: " << endl;
    wyswietl(tab, sizeof(tab) / sizeof(int));

    char str;
    char *pstr;
    pstr = &str;

    int value = 123;
    int* ptr;
    ptr = &value;
    cout << "Adres we wskazniku: " << ptr << endl;
    cout << "Wartosc zmiennej(po prostu): " << value << endl;
    *ptr = 777;
    cout << "Wartosc value po zmianie: " << value << endl;
    cout << "Wartosc zmiennej jesli chcialbym uzyc wskaznika: " << *ptr << endl;



    char vector[10] = { 'a', 'b', 'c', 'd', 'e', 'f', 'g'};
    char *ptr;
    ptr = &vector[5];
    cout << "Wartosc pod wskaznikiem: " << *ptr << endl;
    ptr = vector;
    cout << "Wartosc pod wskaznikiem: " << *ptr << endl;
    ptr++;
    cout << "Wartosc pod wskaznikiem: " << *ptr << endl;
    ptr += 4;
    cout << "Wartosc pod wskaznikiem: " << *ptr << endl;


    int var1, var2;
    int *wsk, *wsk2;
    var1 = 1;
    var2 = 2;
    wsk2 = &var2;
    wsk = &var1


    int temp;
    int* wskaznik;
    temp = 100;

    cout << "Liczba w zmiennej temp: " << temp << endl;
    wskaznik = &temp;
    *wskaznik = 200;
    cout << "Liczba wskazywana przez wskaznik: " << *wskaznik << endl;
    cout << "Liczba w zmiennej temp: " << temp << endl;
    int liczba = 65;
    cout << "Wartosc zmiennej: " << liczba << endl;
    cout << "Adres zmiennej: " << &liczba << endl;


    int tab[4] = {20, 30, 50, 60};
    int* wsk;
    wsk = &tab[0];
    cout << "Element pierwszy tablicy: " << *wsk << endl;
    wsk += 1;
    cout << "Element drugi tablicy: " << *wsk << endl;
    wsk ++;
    cout << "Element trzeci tablicy: " << *wsk << endl;
    wsk++;
    *wsk = 200;
    cout << "Element czwarty tablicy: " << *wsk << endl;
    return 0;



    //Zadanie 2.1

    const int size = 3;
    int tab[size] = { 3, 4, 5 };
    for (int i = 0; i < size; i++)
    {
        cout << "Numer tablicy: " << i + 1 << " Wartosc pod tym numerem: " << tab[i] << endl;
    }
    cout << endl;

    int* ptr[size];
    for (int i = 0; i < size; i++)
    {
        ptr[i] = &tab[i];
    }
    for (int i = 0; i < size; i++)
    {
        cout << "Indeks: " << i + 1 << " Wartosc wskazywana przez wskazniki: " << *ptr[i] << endl;
    }



    //Zadanie 2.2

    int* p = &tab[0];
    for (int i = 0; i < size; i++)
    {
        cout << "Adres: " << p << " | Wartosc: " << *p << endl;
        p++;
    }



    int a, b;
    int suma;
    cout << "Podaj liczbe a: ";
    cin >> a;
    cout << "Podaj liczbe b: ";
    cin >> b;
    sum(&a, &b, &suma);
    cout << "suma: " << a << " + " << b << " = " << suma << endl;


    //Zadanie 2.3


    int a = 10;
    int b = 20;
    cout << "Przed zamiana: " << a << "\t" << b << endl;
    swap(&a, &b);
    cout << "Po zamianie: " << a << "\t" << b << endl;




    int a = 777;
    int b = 77;
    int* p = wieksza(&a, &b);
    cout << *p << " jest wieksza";


    // przydatne -----------------------------------




    int x;
    int* ptr;
    int** pptr;

    x = 66;
    ptr = &x;
    pptr = &ptr;
    cout << "Wartosc zmiennej x: " << x << endl;
    cout << "Wartosc pod wskaznikiem *ptr: " << *ptr << endl;
    cout << "Wartosc na ktora wskazuje wskaznik na wskaznik **pptr: " << **pptr << endl;
    cout << "Adres zmiennej x: " << &x << "\t" << ptr << endl;
    cout << "Adres wskaznika *ptr: " << pptr << "\t" << &ptr << endl;
    return 0;




    int* ptr = NULL;
    ptr = (int*)malloc(sizeof(int));

    if (ptr == NULL)
    {
        cout << "\n przydzielenie pamieci nie jest mozliwe" << endl;
        return 0;
    }
    cout << "Podaj wartosc zmiennej: ";
    cin >> *ptr;
    cout << "\nWartosc to: " << *ptr << endl;
    cout << "Adres: " << ptr << endl;
    free(ptr);
    cout << "Wartosc po zwolnieniu pamieci: " << *ptr << endl;
    cout << "Adres: " << ptr << endl;




    int n;
    int sum = 0;
    cout << "Ile elementow chcesz sumowac? ";
    cin >> n;

    int* ptr = (int*)malloc(n * sizeof(int));

    if (ptr == NULL)
    {
        cout << "Nie doszlo do alokacji pamieci" << endl;
        return 0;
    }

    cout << "Podaj elementu: " << endl;
    for (int i = 0; i < n; ++i)
    {
        cout << "Element: " << i + 1 << " ";
        cin >> *(ptr + i);
        sum += *(ptr + i);
    }

    cout << "Suma = " << sum;
    free(ptr);
    return 0;




    int* ptr = nullptr;
    ptr = new int;

    // mamy wskaznik i powiedzielismy ze wskaznikiem bedzie liczba calkowita int

    cout << "Podaj wartosc zmiennej: ";
    cin >> *ptr;

    cout << "\nWartosc to: " << *ptr << endl;
    cout << "Adres: " << ptr << endl;
    delete ptr;
    cout << "Adres: " << ptr << endl;




    int n;
    int sum = 0;
    cout << "Ile elementow chcesz sumowac: ";
    cin >> n;

    int* ptr = new int[n];
    cout << "Podaj elementy: " << endl;
    for (int i = 0; i < n; ++i)
    {
        cin >> ptr[i];
        sum += ptr[i];
    }
    cout << "Suma = " << sum;
    delete[] ptr;
    return 0;





    int rows, cols;
    cout << "Podaj liczbe wierszy tablicy 2-wymiarowej: ";
    cin >> rows;
    cout << "Podaj liczbe kolumn tablicy 2-wymiarowej: ";
    cin >> cols;

    int** matrix = new int* [rows];
    for (int i = 0; i < rows; i++)
    {
        int* tmp = new int[cols];
        matrix[i] = tmp;
    }
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            matrix[i][j] = i * j;
        }
    }
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            //cout << matrix[i][j] << " | ";
            cout << setw(3) << std::right << setfill('11') << matrix[i][j] << " | ";
        }
    }
    cout << endl;
    

    char** choinka = new char* [8];

    choinka[0] = new char[1];

    for (int i = 1; i < 8; i++)
    {
        int szerokosc = 1 + ( i * 2); 
        choinka[i] = new char[szerokosc]; 
    }

    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < (1 + (i * 2));j++)
        {
            choinka[i][j] = '*';
        }
    }
    for (int i = 0; i < 8; i++)
    {
        for (int k = 0;k < 8 - i; k++)
        {
            cout << " ";
            for (int j = 0; j < (1 + (i * 2)); j++)
            {
                cout << choinka[i][j];
            }
            cout << endl;
        }
    }
    



    //Zadanie 6.1 - 2.1 
    srand(time(NULL));
    const int size = 3; 
    int tab[size]; 
    for (int i = 0; i < size; i++)
    {
        tab[i] = rand() % 100 + 1;
        cout << "Numer indeksu: " << i + 1 << "\tWartosc: " << tab[i] << endl;
    }
    cout << endl; 
    int* ptr[size]; 

    for (int i = 0; i < size; i++)
    {
        ptr[i] = &tab[i];
    }
    for (int i = 0; i < size; i++)
    {
        cout << "Numer indeksu: " << i + 1 << "\tWartosc (wskaznik): " << *ptr[i] << endl; 
    }
    //Zadanie 6.1 - 2.2

    cout << endl;
    int* p = tab; 

    for (int i = 0; i < size; i++)
    {
        cout << "Adres: " << p << "\tWartosc: " << *p << endl; 
    }
    cout << "Adres pierwszego elementu: " << tab << endl << endl; 

    //Zadanie 6.1 - 2.3

    cout << "Przed zmiana: a = " << a << ", b = " << b << endl;
    swap(); 
    cout << "Pod zmianie: a = " << a << ", b = " << b << endl;
    int a = 10; 
    int b = 20; 
    cout << "Przed zmiana: a = " << a << ", b = " << b << endl;
    swapPtr(&a, &b); 
    cout << "Pod zmianie: a = " << a << ", b = " << b << endl; 
    return 0; 

    



    //Zadanie 1 

    int a; 
    int* b = &a; 
    cout << "Podaj liczbwe: ";
    cin >> *b; 
    cout << "Wartosc a: " << a << endl; 
    cout << "Wartosc przez wskaznik: " << *b << endl; 
    
    //Zadanie 2

    srand(time(NULL));
    int jakas_tablica[10]; 
    int* wsk; 
    wsk = jakas_tablica; 
    wsk = &jakas_tablica[0]; // to samo 
    for (int i = 0; i < 10; i++)
    {
        jakas_tablica[i] = rand() % 10;
        cout << "Numer indeksu: " << i << "\tWartosc: " << jakas_tablica[i] << endl;
    }
    cout << endl; 
    cout << *wsk << endl; 
    wsk++;
    cout << *wsk << endl; 
    (*wsk)++; // Zwiekszanie wartosci pod wsk
    cout << *wsk << endl << endl;
    jakas_tablica[7] = 77;
    wsk = &jakas_tablica[7]; 
    cout << *wsk << endl;

    //Zadanie 2.1 

    int tab[10] = {};
    int* a = tab; 
    for (int i = 0; i < 10; i++)
    {
        *a = 9; 
        cout << "Elementy tablicy: " << *a << endl; 
        a++;
    }
    cout << "\nSprawdzenie tablicy: " << endl; 
    for (int i = 0; i < 10; i++)
    {
        cout << "tab[" << i << "] = " << tab[i] << endl; 
    }
    //Zadanie 3 
    
    int a = 0; 
    float* tab = new float[a];
    cout << "Podaj rozmiar tablicy: ";
    cin >> a; 
    for (int i = 0; i < a; i++)
    {
        tab[i] = i; 
    }
    for (int i = 0; i < a; i++)
    {
        cout << "Indeks tablicy: " << i << "\tWartosc: " << i << endl; 
    }
    float* wsk = &tab[a - 1]; 
    while(1)
    {
        if (*wsk == 0)
        {
            break; 
        }
        cout << *wsk << endl; 
        *wsk--; 
    }
    */
    //Zadanie 4

    srand(time(NULL));
    int x = 0; 
    cout << "Podaj rozmiar tablicy: ";
    cin >> x;
    int* tab =new int[x];
    for (int i = 0; i < x; i++)
    {
        tab[i] = rand() % 100 + 1;
        cout << tab[i] << " ";
    }
    cout << endl; 

    cout << "Srednia arytmetyczna: " << funkcja(tab, x) << endl; 


    delete[] tab;
    return 0; 
    
    

        


    








  
   
}

/*
void zmien(int *x)
{
    *x = -1; 
    cout << "Funkcja: " << x << ":" << *x << endl;
}

void wyswietl(int *tab, int l)
{
    for (int *i = tab; i < tab + l; i++)
    {
        cout << *i << endl; 
    }
}



void sum(int* k, int* l, int* s)
{
    *s = (*k + *l);
}
int* wieksza(int* a, int* b)
{
    if(*a > *b)
        return a; 
    else 
        return b; 
}
*/