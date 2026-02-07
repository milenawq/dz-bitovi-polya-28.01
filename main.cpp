#include <iostream>
#include "Header.h"
using namespace std;

/*
1.Написать структуру битовых полей для хранения:

hours – количество часов в одних сутках 0..23;  2^5=32  :5
minutes – количество минут в часе 0..59;  ?????? сколько бит 2^???
seconds – количество секунд в минуте 0..59;
milliseconds – количество миллисекунд 0..999.


1.1 Создать обьект в main,протестировать.
Работаете со структурой как обычно
- Написать функцию ввода с клавиатуры часов, минут, секунд, миллисекунд и сохранение введенных
данных в структуру битовых полей
- Написать функцию вывода данных  структуры битовых полей на экран
- Определите размер структуры битовых полей
- Какой размер имела бы такая структура без использования битовых полей
*/

int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";

    Time t1;

    Input(t1);
    Output(t1);
    SizeOf();


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}