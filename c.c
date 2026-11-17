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