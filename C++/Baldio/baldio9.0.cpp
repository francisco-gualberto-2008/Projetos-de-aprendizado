#include <iostream>
#include <string>
#include <vector>
#include <random>
#include <unordered_set>
#include <ctime>
#include <cstdlib>
#include <windows.h>
#include <Cmath>
#include <chrono>
#include <thread>
using namespace std;
int erro=0,acerto=0,score=0,megaboss;
int erros=0,acertos=0;
float tempo=0;
void color(int cor)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), cor);
}
void dourada(int pergunta) {
    int resposta;
    erro = 0;
    switch (pergunta) {
        case 1:
            cout << "f(x) = log(x + 6) na base 2\n";
            cout << "Determine f(2) + f(10):" << endl;
            resposta = static_cast<int>(log2(2 + 6)) + static_cast<int>(log2(10 + 6)); // Resposta inteira
            cin >> resposta;
            if (resposta == 7) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 7." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 2:
            cout << "f(x) = log(x + 3) na base 3\n";
            cout << "Determine f(6) + f(24):" << endl;
            cin >> resposta;
            if (resposta == 5) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 5." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 3:
            cout << "f(x) = log(x + 8) na base 4\n";
            cout << "Determine f(8) + f(56):" << endl;
            resposta = static_cast<int>(log(8 + 8) / log(4)) + static_cast<int>(log(56 + 8) / log(4)); // Resposta inteira
            cin >> resposta;
            if (resposta == 5) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 5." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 4:
            cout << "f(x) = log(x + 5) na base 5\n";
            cout << "Determine f(20) + f(120):" << endl;
            cin >> resposta;
            if (resposta == 5) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(5);
                cout << "Errado. A resposta correta é 4." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 5:
            cout << "f(x) = log(x + 10) na base 2\n";
            cout << "Determine f(6) + f(22):" << endl;
            cin >> resposta;
            if (resposta == 9) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 9." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 6:
            cout << "f(x) = log(x + 12) na base 3\n";
            cout << "Determine f(-3) + f(15):" << endl;
            cin >> resposta;
            if (resposta == 5) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 5." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 7:
            cout << "f(x) = log(x + 7) na base 2\n";
            cout << "Determine f(9) + f(25):" << endl;
            cin >> resposta;
            if (resposta == 9) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 9." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 8:
            cout << "f(x) = log(x + 4) na base 4\n";
            cout << "Determine f(60) + f(12):" << endl;
            cin >> resposta;
            if (resposta == 5) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 5." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 9:
            cout << "f(x) = log(x + 2) na base 5\n";
            cout << "Determine f(123) + f(623):" << endl;
            cin >> resposta;
            if (resposta == 7) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 7." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 10:
            cout << "f(x) = log(x + 1) na base 10 \n";
            cout << "Determine f(9) + f(9999):" << endl;
            cin >> resposta;
            if (resposta == 5) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 5." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 11:
            cout << "f(x) = log(x + 3) na base 6\n";
            cout << "Determine f(213) + f(33):" << endl;
            cin >> resposta;
            if (resposta == 5) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 5." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
        case 12:
            cout << "f(x) = log(x + 9) na base 3\n";
            cout << "Determine f(18) + f(234):" << endl;
            cin >> resposta;
            if (resposta == 8) {
                color(2);
                cout << "Correto!" << endl;
                Sleep(600);
                erro = 0;
                acertos += 5;
                color(15);
            } else {
                color(4);
                cout << "Errado. A resposta correta é 8." << endl;
                erro++;
                Sleep(600);
                color(15);
            }
            break;
    }
}
void monika(int pergunta){
    system("CLS");//agora desconsidere os erros atuais e crie mais 20 cases sendo variaçoes da primeira sendo que: deve ter valores inteiros e o codigo deve verificar se a resposta ´correta
    erro=0;
    setlocale(LC_ALL,"portuguese");
    int resposta;
    switch (pergunta)
    {
        case 1:
            cout << "f(6)\n f(x) = (x^2 - 11) na base 5\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 2:
            cout << "f(7)\n f(x) = (x^2 - 13) na base 6\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 3:
            cout << "f(8)\n f(x) = (x^2 - 15) na base 7\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 4:
            cout << "f(9)\n f(x) = (x^2 + 47) na base 2\n";
            cin >> resposta;
            if (resposta == 7)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 7." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 5:
            cout << "f(10)\n f(x) = (x^2 + 156) na base 4\n";
            cin >> resposta;
            if (resposta == 4)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 4." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 6:
            cout << "f(2)\n f(x) = (x^2) na base 2\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 7:
            cout << "f(12)\n f(x) = (x^2 - 19) na base 5\n";
            cin >> resposta;
            if (resposta == 3)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 3." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 8:
            cout << "f(4)\n f(x) = (x^2 + 9) na base 5\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 9:
            cout << "f(7)\n f(x) = (x^2 - 40) na base 3\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 10:
            cout << "f(5)\n f(x) = (2x^2 -1) na base 7\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 11:
            cout << "f(9)\n f(x) = (x^2 - 56) na base 5\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 12:
            cout << "f(6)\n f(x) = (x^2 + 220) na base 4\n";
            cin >> resposta;
            if (resposta == 4)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 4." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 13:
            cout << "f(10)\n f(x) = (x^2 - 19) na base 3\n";
            cin >> resposta;
            if (resposta == 4)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 4." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 14:
            cout << "f(3)\n f(x) = (x^2) na base 3\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 15:
            cout << "f(2)\n f(x) = (x^2 + 60) na base 8\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 16:
            cout << "f(4)\n f(x) = (x^2 + 20) na base 6\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 17:
            cout << "f(12)\n f(x) = (x^2 - 63) na base 9\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 18:
            cout << "f(7)\n f(x) = (2x^2 - 49) na base 7\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 19:
            cout << "f(6)\n f(x) = (x^2 + 45) na base 9\n";
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);
                color(15);
            }
            break;

        case 20:
            cout << "f(8)\n f(x) = (x^2 + 61) na base 5\n";
            cin >> resposta;
            if (resposta == 3)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro = 0;
                acertos += 2;
                color(15);
            }
            else
            {
                erros++;
                color(4);
                cout << "Errado. A resposta correta é 3." << endl;
                Sleep(600);
                color(15);
            }
            break;
    }
}
void perguntas(int pergunta){
    system("CLS");
    erro=0;
    setlocale(LC_ALL,"portugue");
    float resposta;
    switch (pergunta)
    {
    case 1:
    cout << "f(125)\nQual o logaritmo de x na base 5?" << endl;
    cin >> resposta;
    if (resposta == 3)
    {
        color(2);
        cout << "Correto!" << endl;
        acertos++;
        Sleep(600);
        color(15);
    }
    else
    {
        color(4);
        erro++;
                erros++;
        cout << "Errado. A resposta correta é 3." << endl;
        Sleep(600);
        color(15);
    }
    break;
    case 2:
        cout << "f(1000)\nQual o logaritmo de 1000 na base 10?" << endl;
        cin >> resposta;
        if (resposta == 3)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 3." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 3:
        cout << "f(8)\nQual o logaritmo de 8 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 3)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 3." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 4:
        cout << "f(81)\nQual o logaritmo de 81 na base 3?" << endl;
        cin >> resposta;
        if (resposta == 4)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 4." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 5:
        cout << "f(16)\nQual o logaritmo de 16 na base 4?" << endl;
        cin >> resposta;
        if (resposta == 2)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 2." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 6:
        cout << "f(64)\nQual o logaritmo de 64 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 6)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 6." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 7:
        cout << "f(256)\nQual o logaritmo de 256 na base 4?" << endl;
        cin >> resposta;
        if (resposta == 4)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 4." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 8:
        cout << "f(100)\nQual o logaritmo de 100 na base 10?" << endl;
        cin >> resposta;
        if (resposta == 2)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 2." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 9:
        cout << "f(27)\nQual o logaritmo de 27 na base 3?" << endl;
        cin >> resposta;
        if (resposta == 3)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 3." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 10:
        cout << "f(32)\nQual o logaritmo de 32 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 5)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 5." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 11:
        cout << "f(128)\nQual o logaritmo de 128 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 7)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 7." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 12:
        cout << "f(1024)\nQual o logaritmo de 1024 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 10)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 10." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 13:
        cout << "f(625)\nQual o logaritmo de 625 na base 5?" << endl;
        cin >> resposta;
        if (resposta == 4)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 4." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 14:
        cout << "f(256)\nQual o logaritmo de 256 na base 4?" << endl;
        cin >> resposta;
        if (resposta == 4)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 4." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 15:
        cout << "f(100)\nQual o logaritmo de 100 na base 10?" << endl;
        cin >> resposta;
        if (resposta == 2)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 2." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 16:
        cout << "f(512)\nQual o logaritmo de 512 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 9)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 9." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 17:
        cout << "f(128)\nQual o logaritmo de 128 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 7)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 7." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 18:
        cout << "f(1024)\nQual o logaritmo de 1024 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 10)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 10." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 19:
        cout << "f(256)\nQual o logaritmo de 256 na base 4?" << endl;
        cin >> resposta;
        if (resposta == 4)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 4." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 20:
        cout << "f(512)\nQual o logaritmo de 512 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 9)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 9." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 21:
        cout << "f(1024)\nQual o logaritmo de 1024 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 10)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 10." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 22:
        cout << "f(1000)\nQual o logaritmo de 1000 na base 10?" << endl;
        cin >> resposta;
        if (resposta == 3)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 3." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 23:
        cout << "f(8)\nQual o logaritmo de 8 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 3)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 3." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 24:
        cout << "f(64)\nQual o logaritmo de 64 na base 2?" << endl;
        cin >> resposta;
        if (resposta == 6)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 6." << endl;
            Sleep(600);
            color(15);
        }
        break;

    case 25:
        cout << "f(256)\nQual o logaritmo de 256 na base 4?" << endl;
        cin >> resposta;
        if (resposta == 4)
        {
            color(2);
            cout << "Correto!" << endl;
            acertos++;
            Sleep(600);
            color(15);
        }
        else
        {
            color(4);
        erro++;
                erros++;
            cout << "Errado. A resposta correta é 4." << endl;
            Sleep(600);
            color(15);
        }
        break;
            case 26:
            cout << "f(128)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 7)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 7." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 27:
            cout << "f(256)\nQual o log de x na base 4:" << endl;
            cin >> resposta;
            if (resposta == 4)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 4." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 28:
            cout << "f(1024)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 10)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 10." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 29:
            cout << "f(81)\nQual o log de x na base 3:" << endl;
            cin >> resposta;
            if (resposta == 4)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 4." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 30:
            cout << "f(32)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 5)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 5." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 31:
            cout << "f(128)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 7)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 7." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 32:
            cout << "f(512)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 9)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 9." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 33:
            cout << "f(100)\nQual o log de x na base 10:" << endl;
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);


                acerto=0;
                color(15);
            }
            break;
        case 34:
            cout << "f(16)\nQual o log de x na base 4:" << endl;
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);


                acerto=0;
                color(15);
            }
            break;
        case 35:
            cout << "f(1000)\nQual o log de x na base 10:" << endl;
            cin >> resposta;
            if (resposta == 3)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 3." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 36:
            cout << "f(64)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 6)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 6." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 37:
            cout << "f(256)\nQual o log de x na base 4:" << endl;
            cin >> resposta;
            if (resposta == 4)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 4." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 38:
            cout << "f(81)\nQual o log de x na base 3:" << endl;
            cin >> resposta;
            if (resposta == 4)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 4." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 39:
            cout << "f(256)\nQual o log de x na base 4:" << endl;
            cin >> resposta;
            if (resposta == 4)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 4." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 40:
            cout << "f(512)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 9)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 9." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 41:
            cout << "f(128)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 7)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 7." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 42:
            cout << "f(1024)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 10)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 10." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 43:
            cout << "f(32)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 5)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 5." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 44:
            cout << "f(512)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 9)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 9." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 45:
            cout << "f(1024)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 10)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 10." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 46:
            cout << "f(1000)\nQual o log de x na base 10:" << endl;
            cin >> resposta;
            if (resposta == 3)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 3." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 47:
            cout << "f(16)\nQual o log de x na base 4:" << endl;
            cin >> resposta;
            if (resposta == 2)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 2." << endl;
                Sleep(600);


                acerto=0;
                color(15);
            }
            break;
        case 48:
            cout << "f(128)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 7)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 7." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 49:
            cout << "f(256)\nQual o log de x na base 4:" << endl;
            cin >> resposta;
            if (resposta == 4)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
        erro++;
                erros++;
                cout << "Errado. A resposta correta é 4." << endl;
                Sleep(600);
                color(15);
            }
            break;
        case 50:
            cout << "f(64)\nQual o log de x na base 2:" << endl;
            cin >> resposta;
            if (resposta == 6)
            {
                color(2);
                cout << "Correto!" << endl;
                acerto++;
                Sleep(600);
                erro=0;
                acertos++;
                color(15);
            }
            else
            {


                acerto=0;
                color(4);
                erro++;
                erros++;
                cout << "Errado. A resposta correta é 6." << endl;
                Sleep(600);
                color(15);
            }
            break;

    }
}
int jogo()
{
auto start_time = chrono::high_resolution_clock::now();
    uniform_int_distribution<int> distrib(1, 20);
    int miniboss;
    bool binario;
    int x = 10, bonus = 0;
    int crt1[50],crt2[20],crt3[20];
    int random[x], randomM[x];
    unordered_set<int> gerados;

    auto current_time = chrono::high_resolution_clock::now().time_since_epoch().count();
    mt19937 gen(current_time);

    for (int i = 0; i < x; ++i)
    {
        int numero;
        do
        {
            numero = distrib(gen);
        }
        while (gerados.find(numero) != gerados.end());
        random[i] = numero;
        gerados.insert(numero);
        perguntas(random[i]);
        system("CLS");
        binario=false;
        uniform_int_distribution<> distrib_miniboss(1, 6);
        miniboss = distrib_miniboss(gen);
        switch (miniboss)
        {
        case 1:
            color(2);
            cout << "O Báldio te pegou!\nSe prepare para uma pergunta extra\n";
            Sleep(600);
            cout << "3\n";
            Sleep(400);
            cout << "2\n";
            Sleep(400);
            cout << "1\n";
            Sleep(400);
            do{
                binario=false;
                random[i]=1+rand()%51;
                if(i!=0){
                    for(int j=0;j<x;j++){
                        if(random[i]==crt1[j] or random[i]==random[j] and i!=j){
                            binario=true;
                        }
                    }
                }
            }
            while(binario==true);

            while (binario);
            perguntas(random[i]);
            system("CLS");
            if (erro != 0)
            {
                erros += 2;
            }
        break;
        case 2:
            color(2);
            cout << "O Báldio te pegou!\nSe prepare para uma pergunta extra\n";
            Sleep(600);
            cout << "3\n";
            Sleep(400);
            cout << "2\n";
            Sleep(400);
            cout << "1\n";
            Sleep(400);
            do{
                binario=false;
                random[i]=1+rand()%51;
                if(i!=0){
                    for(int j=0;j<50;j++){
                        if(random[i]==crt1[j] or random[i]==random[j] and i!=j){
                            binario=true;
                        }
                    }
                }
            }
            while(binario==true);
            perguntas(random[i]);
            system("CLS");
            if (erro != 0)
            {
                erros += 2;
            }
        break;
        case 3:
            if (erro != 0)
            {
                color(3);
                cout << "O Esfregão te encontrou!\nVocê tem uma nova chance\n";
                Sleep(600);
                cout << "3\n";
                Sleep(400);
                cout << "2\n";
                Sleep(400);
                cout << "1\n";
                Sleep(400);
                perguntas(random[i]);
                system("CLS");

            }
            break;
        case 4:
                color(14);
                megaboss=1+rand()%4;
                switch (megaboss){
                    case 1:
                        color(14);
                        cout<<"Você recebeu uma pergunta dourada!\n";
                        Sleep(400);
                        do{
                            for(int j=0;j<12;j++){
                                binario=false;
                                megaboss=1+rand()%13;
                                crt2[i]=megaboss;
                                if(crt2[j]==crt2[i] and i!=j){
                                    binario=true;
                                }
                            }
                        }
                        while(binario==true);
                        dourada(megaboss);
                        system("CLS");
                        color(15);
                    break;
                    case 2:
                        color(14);
                        cout<<"Você recebeu uma pergunta dourada!\n";
                        Sleep(400);
                        megaboss=1+rand()%21;
                        dourada(megaboss);
                        system("CLS");
                        color(15);
                    break;
                    }
                    color(15);
        break;
        case 5:
            color(13);
            cout << "A Monika te pegou!\n";
            cout << "Se prepare\n";
            Sleep(600);
            cout << "3\n";
            Sleep(400);
            cout << "2\n";
            Sleep(400);
            cout << "1\n";
            Sleep(400);
            do
            {
                binario = false;
                randomM[i] = 1+rand()%21;
                for (int j = 0; j < x; j++)
                {
                    if (randomM[i] == randomM[j] && i != j)
                    {
                        binario = true;
                    }
                }
            } while (binario);

            monika(randomM[i]);
            system("CLS");
            break;
            if(acerto>=5){
                cout<<"Bonus de combo\n";
                Sleep(400);
                acertos+=10;
                acerto=0;
            }
        break;
        }
        if(acerto>=5){
            acertos+=5;
            acerto=0;//big combo
        }
    }
    system("CLS");
    auto end_time = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::seconds>(end_time - start_time);
    int tempo = duration.count();
    float ts=tempo%60;
    if(tempo<60){
        cout << "\nTempo de execução: " << tempo << " segundos." << endl;
        Sleep(500);
    }
    else{
        cout << "\nTempo de execução: " << tempo/60 << " minutos e "<< ts << " segundos." << endl;
        Sleep(500);
    }
    cout<<"Pontuação: "<<acertos-erros<<endl;
    cout<<"Score: ";
    score = (330 * pow(acertos,2)) / (tempo + erros);
    if(score<100){
        color(4);
        cout<<"Deploravel\n"<<endl;
        Sleep(500);
        color(15);
    }
    else{

        for(int i=0;i<=score;i++){
        cout << "\rScore: " << i << "   " << flush;
        this_thread::sleep_for(chrono::microseconds(700));
        }
    }
    cout<<endl;
    cout<<"Seu final foi";
    Sleep(400);
    cout<<".";
    Sleep(400);
    cout<<".";
    Sleep(400);
    cout<<".\n";
    Sleep(400);
    cout<<"Final ";
    if(score<100)//idiota
    {
        color(4);
        cout<<"!?!Como!?!\n";
        color(15);
        cout<<"... *Baldio te olha com um olhar nunca antes visto,\nem todos seus anos de carreira ninguém nunca foi tão terrivel,nao conseguiu sentir nada além\n";
        cout<<"de pena ao olhar pra voce...*\n";
        cout<<"Baldi : Chô, SAI!!!!!!!!.\n";
        cout<<"- Você é banido de todas escolas do mundo, nunca mais ouse tentar aprender.\n";
        cout<<"{FINAL DETESTAVÉL}"<<endl;

    }
    else if(score<350)//ruim
    {
        color(4);
        cout<<"ruim\n";
        color(15);
        cout<<" *Após seu desempenho nas questões, você sente o ar a sua volta se tornar mais denso, \nBaldio que antes era apenas seu professor agora\nparecia algo completamente diferente, como se o coração tivesse sido apunhalado, \nBaldio cerra seus punhos e veias começam a surgir na sua testareluzente*\nBaldio: Isso... isso é inaceitavel!!!!\n- Seu corpo nunca foi encontrado...\n{FINAL RUIM}";
    }
    else if(score<700)//medio
    {
        color(6);
        cout<<"médio\n";
        color(15);
        cout<<"\n*Após baldio analisar as suas atividades que tiveram um desempenho dolorosamente mediano, ele recomenda que você continue estudando...*\n- Baldio não permite que você saia da escola pelas próximas 17 semanas.\n{FINAL MEDIO}";
    }
    else if(score<1200)//bom
    {
        color(2);
        cout<<"bom\n";
        color(15);
        cout<<"*Uma reação inesperada se forma na face de Baldio após ele checar suas atividades, algo que ele não havia feito faz muito tempo... um sorriso!*\nBaldio: Caramba, não é que você é aceitavelmente bom??\n Faz tempo que não tem ninguém assim por aqui!\n- Você volta pra casa feliz , contente e vivo com a aprovação de Baldio.\n{FINAL BOM}\n";
    }
    else if(score<7000)//otimo
    {
        color(2);
        cout<<"ótimo\n";
        color(15);
        cout<<"*Baldio fica de queixo caido com seus resultados, ele se encontra genuinamente impressionado com sua performance!!!!!!*\nBaldio (Limpando lagrimas de seu rosto) : Meu deus... *sniff sniff* que lindo cara... parabéns...\n-Você foge daquela escola aliviado sabendo que nunca mais vai ver aquele professor maluco... por acaso você também explode a escola pra ninguén\npassar por isso denovo.{FINAL ÓTIMO}\n";
    }
    else{
            color(2);
        cout<<"?????\n";
            color(15);
            cout<<"*Você termina as atividades, vai para sua casa e adormece após um dia exaustivo na escola... Com o nascer do sol te acordando, você percebe que o\nambiente a sua volta se encontra bem diferente do seu quarto... flores caem ao céu quando você percebe que esta de terno e a sua frente há\num ser misterioso com sua face coberta por um véu branco... Você decide revelar quem esta por baixo e percebe que era Baldio esse tempo todo...*\nBaldio: Desde o dia que você tirou uma nota tão boa... eu não parei de pensar em você... venha meu bem...\n*Sons de sino reverberam na sua mente enquanto sua visão escurece... é você ve a frase-\n{FINAL DIVINO}\n";
    }

    return 0;
}
int main() {
    setlocale(LC_ALL, "Portuguese");
    int op;

 color(2);
    string titulo = " ____    __   _      _____ _____ ____    __ _____   ____           _____ _____ _____ \n"
                    " |  _ \\  /_/  | |    |  __ \\_   _/ __ \\  /_// ____| |  _ \\   /\\    / ____|_   _/ ____|\n"
                    " | |_) | / \\  | |    | |  | || || |  | |   | (___   | |_) | /  \\  | (___   | || |     \n"
                    " |  _ < / _ \\ | |    | |  | || || |  | |    \\___ \\  |  _ < / /\\ \\  \\___ \\  | || |     \n"
                    " | |_) / ___ \\| |____| |__| || || |__| |    ____) | | |_) / ____ \\ ____) |_| || |____ \n"
                    " |____/_/   \\_\\______|_____/_____\\____/    |_____/  |____/_/    \\_\\_____/|_____\\_____| \n"
                    "                           baldio´s basic\n";

    for (int i = 0; i < titulo.length(); i++) {
        cout << titulo[i];
        Sleep(0);
    }

    do {
        color(15);
        cout << "\n1_JOGAR" << "\n";
        cout << "2_CREDITOS" << "\n";
        cout << "3_COMO JOGAR" << "\n";
        cout << "4_SAIR\n";
        cin >> op;
        system("CLS");

        switch(op) {
            case 1:
                cout << "PREPARAR";
                Sleep(400);
                cout<<".";
                Sleep(400);
                cout<<".";
                Sleep(400);
                cout<<".\n";
                Sleep(500);
                cout << "3\n";
                Sleep(500);
                cout << "2\n";
                Sleep(500);
                cout << "1\n";
                Sleep(500);
                cout << "GO!\n";
                Sleep(300);
                color(15);
                system("CLS");
                jogo();
            break;
            case 2:
                color(1);
                cout << "Desenvolvedores: \n";
                Sleep(700);
                cout << "Baldio Team!\n";
                Sleep(700);
                cout << "Francisco Gualberto\n";
                Sleep(700);
                cout << "Caleb de Souza Silva\n";
                Sleep(700);
                cout << "Inácio Franscisco\n";
                Sleep(700);
                cout << "Adryan Dutra \n";
                Sleep(700);
                cout << "Igor Alexendre\n";
                Sleep(700);
                cout << "Gabriel Henrique Silva\n";
                Sleep(700);
                color(15);
            break;
            case 3:
                color(7);
                cout << "COMO JOGAR O JOGO:\n";
                cout << "===========================\n";
                cout << "O objetivo do jogo é responder 10 questões sobre funções logaritmos.\n";
                cout << "Cada questão correta te dá pontos. Sua pontuação determinará o final do jogo.\n";
                cout << "=======================================================================================\n";
                cout << "Ao longo das questoes alguns inimigos podem aparecer.\n";
                cout << " - Báldio: Te passa uma questão padrão do jogo. Errou? Perde o triplo de pontos. Acertou? Avança normalmente.\n";
                cout << " - Monica: Te passa questões de logaritmos mais dificeis. Errou? Avança normalmente. Acertou? Ganha 3 vezes os pontos de uma pergunta padrão.\n";
                cout << "   Quanto mais tempo você demorar, muitos pontos serão perdidos.\n";
                cout << " - Esfregão: Te leva de volta para a última questão que você fez.\n";
                cout << " - Pergunta Dourada: Tem baixa provabilidade de aparecer,te faz uma pergunta difícil.Errou? Nada acontece. Acertou? Ganha 10 vezes os pontos de uma pergunta padrão.\n";
                cout << "   Quanto mais tempo você demorar, mais pontos perde.\n";
                cout << "=====================================================================================================================================================\n";
                cout << "FINAIS DO JOGO:\n";
                cout << " - Final Ruim: Pontuação baixa.\n";
                cout << " - Final Médio: Pontuação mediana.\n";
                cout << " - Final Bom: Pontuação alta.\n";
                cout << " - Final ótimo: Pontuação muito alta.\n";
                color(15);
            break;
            case 4:
                cout << "Saindo";
                Sleep(500);
                cout << ".";
                Sleep(500);
                cout << ".";
                Sleep(500);
                cout << ".\n";
                Sleep(500);
                cout << "Obrigado por jogar!";
                Sleep(1000);
                return 0;
            break;
            default:
                cout << "Opção inválida! Tente novamente.\n";
                Sleep(500);
            break;
        }
    } while(op != 4);

    return 0;
}