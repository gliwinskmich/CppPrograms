#include <iostream>
#include <cstdlib>
#include <ctime>
#include <curses.h>

// Gra w kółko i krzyżyk z funkcją gry single-player. "Intelignecja" komputera w trakcie rozwoju.
// Gra przygotowana pod systemy Linux (dla Windows należy zmienić argument funkcji system();).

using namespace std;

void instrukcja()
{
    cout << "    o x o x o x o Kolko i Krzyzyk o x o x o x o\n\nAby wpisac o lub x, nalezy podac wspolrzedne pola\nzgodnie z instrukcjami. Schemat ulozenia pol:" << endl;
    cout << "   " << endl
         << "  7 8 9" << endl
         << "  4 5 6" << endl
         << "  1 2 3" << endl
         << endl
         << "uklad planszy zgodny z klawiatura numeryczna" << endl
         << endl;
    cout << "Plansza do gry aktywna. Milej zabawy :)" << endl;
}

void rozgrywka()
{
    cout << "    o x o x o x o Kolko i Krzyzyk o x o x o x o\n\nAby wpisac o lub x, należy podac wspolrzedne pola\nzgodnie z instrukcjami. Schemat ulozenia pol:" << endl;
    cout << "   " << endl
         << "  7 8 9" << endl
         << "  4 5 6" << endl
         << "  1 2 3" << endl
         << endl
         << "uklad planszy zgodny z klawiatura numeryczna" << endl
         << endl;
    cout << "Trwa rozgrywka..." << endl;
}

void plansza(char tab[4][4])
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << tab[i][j] << " ";
        }
        cout << endl;
    }
}

int sprawdz(int x, int y, int err)
{

    if (x != 1 and x != 2 and x != 3)
    {
        cout << "Blad! Podano bledna wspolrzedna pionowa lub spoza zakresu planszy gry: x =/= <1, 3>." << endl
             << "Wymuszono zakonczenie programu." << endl;
        err = 0;
        return err;
    }
    else
    {
        err = 1;
        return err;
    }

    if (y != 1 and y != 2 and y != 3)
    {
        cout << "Blad! Podano bledna wspolrzedna pozioma lub spoza zakresu planszy gry: y =/= <1, 3>." << endl
             << "Wymuszono zakonczenie programu." << endl;
        err = 0;
        return err;
    }
    else
    {
        err = 1;
        return err;
    }
}

void wyczysc()
{
    // system("CLS"); - dla Windows
    system("clear");
}

void ruch_o()
{
    cout << endl
         << "Teraz ruch gracza \"o\":" << endl
         << endl;
}

void ruch_x()
{
    cout << endl
         << "Teraz ruch gracza \"x\":" << endl
         << endl;
}

int warunek_o(char tab[4][4])
{
    if ((tab[1][1] == 'o' and tab[1][2] == 'o' and tab[1][3] == 'o') or (tab[2][1] == 'o' and tab[2][2] == 'o' and tab[2][3] == 'o') or (tab[3][1] == 'o' and tab[3][2] == 'o' and tab[3][3] == 'o') or (tab[1][1] == 'o' and tab[2][1] == 'o' and tab[3][1] == 'o') or (tab[1][2] == 'o' and tab[2][2] == 'o' and tab[3][2] == 'o') or (tab[1][3] == 'o' and tab[2][3] == 'o' and tab[3][3] == 'o') or (tab[1][1] == 'o' and tab[2][2] == 'o' and tab[3][3] == 'o') or (tab[1][3] == 'o' and tab[2][2] == 'o' and tab[3][1] == 'o'))
    {
        cout << endl
             << "Zwycieza gracz \"o\"!" << endl;
        return 1;
    }
    else
    {
        return 0;
    }
}

int warunek_x(char tab[4][4])
{
    if ((tab[1][1] == 'x' and tab[1][2] == 'x' and tab[1][3] == 'x') or (tab[2][1] == 'x' and tab[2][2] == 'x' and tab[2][3] == 'x') or (tab[3][1] == 'x' and tab[3][2] == 'x' and tab[3][3] == 'x') or (tab[1][1] == 'x' and tab[2][1] == 'x' and tab[3][1] == 'x') or (tab[1][2] == 'x' and tab[2][2] == 'x' and tab[3][2] == 'x') or (tab[1][3] == 'x' and tab[2][3] == 'x' and tab[3][3] == 'x') or (tab[1][1] == 'x' and tab[2][2] == 'x' and tab[3][3] == 'x') or (tab[1][3] == 'x' and tab[2][2] == 'x' and tab[3][1] == 'x'))
    {
        cout << endl
             << "Zwycieza gracz \"x\"!" << endl;
        return 1;
    }
    else
    {
        return 0;
    }
}

int konwersja_y(int y, int p)

{
    if (p == 1)
    {

        y = 1;
    }
    else if (p == 2)
    {

        y = 2;
    }
    else if (p == 3)
    {

        y = 3;
    }
    else if (p == 4)
    {

        y = 1;
    }
    else if (p == 5)
    {

        y = 2;
    }
    else if (p == 6)
    {

        y = 3;
    }
    else if (p == 7)
    {

        y = 1;
    }
    else if (p == 8)
    {

        y = 2;
    }
    else if (p == 9)
    {

        y = 3;
    }
    return y;
}

int konwersja_x(int x, int p)
{
    if (p == 1)
    {
        x = 3;
    }
    else if (p == 2)
    {
        x = 3;
    }
    else if (p == 3)
    {
        x = 3;
    }
    else if (p == 4)
    {
        x = 2;
    }
    else if (p == 5)
    {
        x = 2;
    }
    else if (p == 6)
    {
        x = 2;
    }
    else if (p == 7)
    {
        x = 1;
    }
    else if (p == 8)
    {
        x = 1;
    }
    else if (p == 9)
    {
        x = 1;
    }
    return x;
}

int main()
{

srand(time(0));
int x, y, err, w, p;
    //////////////////////////// przygotowanie pustej planszy
poczatek_gry:
    char tab[4][4];
    tab[0][0] = ' ';
    tab[0][1] = ' ';
    tab[0][2] = ' ';
    tab[0][3] = ' ';
    tab[3][0] = ' ';
    tab[2][0] = ' ';
    tab[1][0] = ' ';

    for (int i = 1; i < 4; i++)
    {
        for (int j = 1; j < 4; j++)
        {
            tab[i][j] = '-';
        }
    }
    
    ////////////////// 1 ruch 1 runda
    wyczysc();
    cout << "Podaj liczbe graczy (1 lub 2): ";
    cin >> w;
    cout << endl;
    wyczysc();
    instrukcja();
    plansza(tab);
    ruch_o();
    do
    {
        cout << "Podaj numer komorki: ";
        cin >> p;
        x = konwersja_x(x, p);
        y = konwersja_y(y, p);
        cout << endl;
        if (sprawdz(x, y, err) == 0)
        {
            goto koniec;
        }
    } while (tab[x][y] == 'o' or tab[x][y] == 'x');
    tab[x][y] = 'o';
    wyczysc();
    /////////////////// 2 ruch 1 runda
    rozgrywka();
    plansza(tab);
    ruch_x();
    if (w == 2)
    {
        do
        {
            cout << "Podaj numer komorki: ";
            cin >> p;
            x = konwersja_x(x, p);
            y = konwersja_y(y, p);
            cout << endl;
            if (sprawdz(x, y, err) == 0)
            {
                goto koniec;
            }
        } while (tab[x][y] == 'o' or tab[x][y] == 'x');
    }
    else if (w == 1)
    {
        do
        {
            x = rand() % 2 + 1;
            y = rand() % 2 + 1;
        } while (tab[x][y] == 'o' or tab[x][y] == 'x');
    }
    tab[x][y] = 'x';
    wyczysc();

    ////////////////////// 1 ruch 2 runda
    rozgrywka();
    plansza(tab);
    ruch_o();
    do
    {
        cout << "Podaj numer komorki: ";
        cin >> p;
        x = konwersja_x(x, p);
        y = konwersja_y(y, p);
        cout << endl;
        if (sprawdz(x, y, err) == 0)
        {
            goto koniec;
        }
    } while (tab[x][y] == 'o' or tab[x][y] == 'x');
    tab[x][y] = 'o';
    wyczysc();

    /////////////////// 2 ruch 2 runda
    rozgrywka();
    plansza(tab);
    ruch_x();
    if (w == 2)
    {
        do
        {
            cout << "Podaj numer komorki: ";
            cin >> p;
            x = konwersja_x(x, p);
            y = konwersja_y(y, p);
            cout << endl;
            if (sprawdz(x, y, err) == 0)
            {
                goto koniec;
            }
        } while (tab[x][y] == 'o' or tab[x][y] == 'x');
    }
    else if (w == 1)
    {
        do
        {
            x = rand() % 2 + 1;
            y = rand() % 2 + 1;
        } while (tab[x][y] == 'o' or tab[x][y] == 'x');
    }
    tab[x][y] = 'x';
    wyczysc();

    ////////////////////// 1 ruch 3 runda
    rozgrywka();
    plansza(tab);
    ruch_o();
    do
    {
        cout << "Podaj numer komorki: ";
        cin >> p;
        x = konwersja_x(x, p);
        y = konwersja_y(y, p);
        cout << endl;
        if (sprawdz(x, y, err) == 0)
        {
            goto koniec;
        }
    } while (tab[x][y] == 'o' or tab[x][y] == 'x');

    tab[x][y] = 'o';
    warunek_o(tab);
    wyczysc();
    rozgrywka();
    plansza(tab);
    if (warunek_o(tab) == 1)
    {
        cout << endl
             << "Gramy jeszcze raz? [T/n]" << endl;
        char wybor;
        cin >> wybor;
        if (wybor == 'T' or wybor == 't')
        {
            wyczysc();
            goto poczatek_gry;
        }
        else if (wybor == 'n')
        {
            wyczysc();
            goto koniec;
        }
    }
    wyczysc();

    ////////////////////// 2 ruch 3 runda
    rozgrywka();
    plansza(tab);
    ruch_x();
    if (w == 2)
    {
        do
        {
            cout << "Podaj numer komorki: ";
            cin >> p;
            x = konwersja_x(x, p);
            y = konwersja_y(y, p);
            cout << endl;
            if (sprawdz(x, y, err) == 0)
            {
                goto koniec;
            }
        } while (tab[x][y] == 'o' or tab[x][y] == 'x');
    }
    else if (w == 1)
    {
        do
        {
            x = rand() % 2 + 1;
            y = rand() % 2 + 1;
        } while (tab[x][y] == 'o' or tab[x][y] == 'x');
    }
    tab[x][y] = 'x';
    warunek_x(tab);
    wyczysc();
    rozgrywka();
    plansza(tab);
    if (warunek_x(tab) == 1)
    {
        cout << endl
             << "Gramy jeszcze raz? [T/n]" << endl;
        char wybor;
        cin >> wybor;
        if (wybor == 'T' or wybor == 't')
        {
            wyczysc();
            goto poczatek_gry;
        }
        else if (wybor == 'n')
        {
            wyczysc();
            goto koniec;
        }
    }
    wyczysc();
    ////////////////////// 1 ruch 4 runda
    rozgrywka();
    plansza(tab);
    ruch_o();
    do
    {
        cout << "Podaj numer komorki: ";
        cin >> p;
        x = konwersja_x(x, p);
        y = konwersja_y(y, p);
        cout << endl;
        if (sprawdz(x, y, err) == 0)
        {
            goto koniec;
        }
    } while (tab[x][y] == 'o' or tab[x][y] == 'x');

    tab[x][y] = 'o';
    warunek_o(tab);
    wyczysc();
    rozgrywka();
    plansza(tab);
    if (warunek_o(tab) == 1)
    {
        cout << endl
             << "Gramy jeszcze raz? [T/n]" << endl;
        char wybor;
        cin >> wybor;
        if (wybor == 'T' or wybor == 't')
        {
            wyczysc();
            goto poczatek_gry;
        }
        else if (wybor == 'n')
        {
            wyczysc();
            goto koniec;
        }
    }
    wyczysc();
    ///////////////////////// 2 ruch 4 runda
    rozgrywka();
    plansza(tab);
    ruch_x();
    if (w == 2)
    {
        do
        {
            cout << "Podaj numer komorki: ";
            cin >> p;
            x = konwersja_x(x, p);
            y = konwersja_y(y, p);
            cout << endl;
            if (sprawdz(x, y, err) == 0)
            {
                goto koniec;
            }
        } while (tab[x][y] == 'o' or tab[x][y] == 'x');
    }
    else if (w == 1)
    {
        do
        {
            x = rand() % 2 + 1;
            y = rand() % 2 + 1;
        } while (tab[x][y] == 'o' or tab[x][y] == 'x');
    }
    tab[x][y] = 'x';
    warunek_x(tab);
    wyczysc();
    rozgrywka();
    plansza(tab);
    if (warunek_x(tab) == 1)
    {
        cout << endl
             << "Gramy jeszcze raz? [T/n]" << endl;
        char wybor;
        cin >> wybor;
        if (wybor == 'T' or wybor == 't')
        {
            wyczysc();
            goto poczatek_gry;
        }
        else if (wybor == 'n')
        {
            wyczysc();
            goto koniec;
        }
    }
    wyczysc();
    ////////////////////// 1 ruch 5 runda
    rozgrywka();
    plansza(tab);
    ruch_o();
    do
    {
        cout << "Podaj numer komorki: ";
        cin >> p;
        x = konwersja_x(x, p);
        y = konwersja_y(y, p);
        cout << endl;
        if (sprawdz(x, y, err) == 0)
        {
            goto koniec;
        }
    } while (tab[x][y] == 'o' or tab[x][y] == 'x');

    tab[x][y] = 'o';
    warunek_o(tab);
    wyczysc();
    rozgrywka();
    plansza(tab);
    if (warunek_o(tab) == 1)
    {
        cout << endl
             << "Gramy jeszcze raz? [T/n]" << endl;
        char wybor;
        cin >> wybor;
        if (wybor == 'T' or wybor == 't')
        {
            wyczysc();
            goto poczatek_gry;
        }
        else if (wybor == 'n')
        {
            wyczysc();
            goto koniec;
        }
    }
    else if (warunek_o(tab) == 0)
    {
        cout << endl
             << "Mamy remis :) " << endl;
        cout << endl
             << "Gramy jeszcze raz? [T/n]" << endl;
        char wybor;
        cin >> wybor;
        if (wybor == 'T' or wybor == 't')
        {
            wyczysc();
            goto poczatek_gry;
        }
        else if (wybor == 'n')
        {
            wyczysc();
            goto koniec;
        }
    }
    wyczysc();
koniec:
    return 0;
}