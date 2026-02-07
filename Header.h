//
// Created by Milena on 07.02.2026.
//

#ifndef HW_BITOVI_POLYA_28_01_HEADER_H
#define HW_BITOVI_POLYA_28_01_HEADER_H

struct Time {
    unsigned int hours : 5; //– количество часов в одних сутках 0..23;  2^5=32  :5
    unsigned int minutes : 6; //– количество минут в часе 0..59;  ?????? сколько бит 2^???
    unsigned int seconds: 6; //– количество секунд в минуте 0..59;
    unsigned int milliseconds : 10;  //– количество миллисекунд 0..999.
};

struct TimeNorm
{
    unsigned int hours;
    unsigned int minutes;
    unsigned int seconds;
    unsigned int milliseconds;
};

void Input(Time& t);
void Output(const Time& t);
void SizeOf();



#endif //HW_BITOVI_POLYA_28_01_HEADER_H