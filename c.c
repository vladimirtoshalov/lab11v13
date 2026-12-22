#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <locale.h>

int main() {

    setlocale(LC_ALL, ".UTF8");

    struct tm* mytime;
    time_t t;

    t = time(NULL);
    mytime = localtime(&t);

    int total_min = mytime->tm_hour * 60 + mytime->tm_min;
    int dif_min = total_min - (8 * 60 + 30);

    if (dif_min < 0)
        dif_min = 0;

    //массивы для вывода дней недели и месяцев
    char* days[] = { "Воскресенье", "Понедельник", "Вторник", "Среда", "Четверг", "Пятница", "Суббота" };
    char* months[] = { "января", "февраля", "марта", "апреля", "мая", "июня", "июля", "августа", "сентября", "октября", "ноября", "декабря" };
    int months_day[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    char* r_months[] = { "I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX", "X", "XI", "XII" };

    //проверка на високосный год
    int year = mytime->tm_year + 1900;
    int is_vis = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    if (is_vis)
        months_day[1] = 29;

    char season;
    char b[256];

    //определение времени года
    if (mytime->tm_mon == 11 || mytime->tm_mon == 0 || mytime->tm_mon == 1)
        season = "зима";
    else if (mytime->tm_mon >= 2 && mytime->tm_mon <= 4)
        season = "весна";
    else if (mytime->tm_mon >= 5 && mytime->tm_mon <= 7)
        season = "лето";
    else
        season = "осень";

    if (mytime->tm_wday)
    printf("С понедельника прошло %d дней", mytime->tm_wday - 1);



    return 0;
}

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int inpp(Point* p);
void pp(Point p);
int check(Point a, Point b, Point c);

//вариант 13
typedef struct {
    char name;
    double x;
    double y;
} Point;

int main() {
    setlocale(LC_ALL, ".UTF8");
    Point a, b, c;

    a.name = 'A';
    b.name = 'B';
    c.name = 'C';

    if (inpp(&a) == 0) {
        printf("Ошибка ввода координат\n");
        return 0;
    }

    if (inpp(&b) == 0) {
        printf("Ошибка ввода координат\n");
        return 0;
    }

    if (inpp(&c) == 0) {
        printf("Ошибка ввода координат\n");
        return 0;
    }

    printf("Точки\n");
    pp(a);
    pp(b);
    pp(c);

    if (check(a, b, c) == 1) {
        printf("Точки лежат на одной прямой\n");
    }
    else {
        printf("Точки не лежат на одной прямой\n");
    }

    return 0;
}

int inpp(Point* p) {
    printf("Введите координаты точки %c через пробел\n", p->name);
    if (scanf("%lf %lf", &p->x, &p->y) != 2) {
        return 0;
    }
    return 1;
}

void pp(Point p) {
    printf("point %c (%.1f, %.1f)\n", p.name, p.x, p.y);
}

int check(Point a, Point b, Point c) {
    double det;

    det = (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);

    if (det > -0.0001 && det < 0.0001) {
        return 1;
    }
    else {
        return 0;
    }
}
