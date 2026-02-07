//
// Created by Milena on 07.02.2026.
//
#include <iostream>
#include "Header.h"
using namespace std;

void Input(Time& t) {
    int h, min, sec, milli;
    cout << "Введіть години: ";
    cin >> h;
    cout << "Введіть хвилини: ";
    cin >> min;
    cout << "Введіть секунди: ";
    cin >> sec;
    cout << "Введіть мілісекунди: ";
    cin >> milli;

    t.hours = h;
    t.minutes = min;
    t.seconds = sec;
    t.milliseconds = milli;

}

void Output(const Time& t) {
    cout << "Години: " << t.hours << endl;
    cout << "Хвилини: " << t.minutes << endl;
    cout << "Секунди: " << t.seconds << endl;
    cout << "Мілісекунди: " << t.milliseconds << endl;

}

void SizeOf() {
    cout << "Розмір структури бітових полів: " << sizeof(Time) << endl;
    cout << "Розмір структури без бітових полів: " << sizeof(TimeNorm) << endl;
}