# Языки программирования
## Лабораторная работа 13

**Основные задания этой работы требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя защищенными полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Защищенные поля задаются с использованием ключевого
слова* **protected:**.

*В первой строке файла с определением класса запишите директиву для запрета повторного включения*
```
#pragma once
```

*Добавьте в класс инициализирующий
конструктор и метод* **volume** *для вычисления объема коробки.*

*Добавьте в класс метод* **addr** *для вывода адреса объекта и адресов всех его полей.*

*Добавьте в класс метод* **print** для вывода размеров коробки.

*Проверьте работу методов. Вызовите методы базового класса у объекта.*

*Выведите размер объекта в байтах.*

```
#include <iostream>
#include "box.hpp"

int main() {
    box a(10, 8, 5);
    std::cout << "object size: " << sizeof(a) << std::endl;
    return 0;
}
```
```
#pragma once
#include <iostream>
#include "box.h"

class extbox : public box {
private:
    double thickness;

public:
    extbox(double l, double w, double h, double thick) :
        box(l, w, h), thickness(thick) {
    }

    double volume();
    void addr();
    void print();
};

inline double extbox::volume() {
    return (length - 2 * thickness) * (width - 2 * thickness) * (height - 2 * thickness);
}

inline void extbox::addr() {
    box::addr();
    std::cout << "&thick = " << &thickness << std::endl;
}

inline void extbox::print() {
    box::print();
    std::cout << "thick = " << thickness << std::endl;
}
```

```
#pragma once
#include <iostream>

class box {
protected:
    double length;
    double width;
    double height;
    static int count;
public:
    box(double l, double w, double h) :
        length(l), width(w), height(h) {
    }
    double volume();
    double addr();
    void print();
};

double box::volume() {
    return length * width * height;
}

double box::surface() {
    return 2 * (length * width + length * height + width * height);
}

void box::addr() {
    std::cout << "&length " << &length << std::endl;
    std::cout << "&width " << &width << std::endl;
    std::cout << "&height " << &height << std::endl;
}

void box::print() {
    std::cout << "length " << length << std::endl;
    std::cout << "width " << width << std::endl;
    std::cout << "height " << height << std::endl;
}
```

класс предок указывается после ":", наследование открытое 

### Задание 2 **(2)**

*Запишите класс* **extbox**, *наследующий класс* **box**. *Добавьте в новый класс еще одно поле*
**thickness**. *Добавьте в класс инициализирующий конструктор. Переопределите метод* **volume**,
*чтобы объем коробки считался с учетом толщины.*

*Переопределите методы* **addr** и **print** *так, чтобы они работали со всеми полями класса наследника, но при этом
использовали методы класса предка.*

*Проверьте работу методов.*

```
#include <iostream>
#include "extbox.hpp"
#include <iostream>
#include "box.hpp"

int main() {
    extbox a(10, 8, 5, 1);
    a.print();
    a.addr();
    std::cout << "volume = " << a.volume() << std::endl;
    std::cout << "box method " << std::endl;

    a.box::print();
    a.box::addr();
    std::cout << "volume = " << a.box::volume() << std::endl;

    return 0;
}
```

```
#pragma once
#include <iostream>

class box {
protected:
    double length;
    double width;
    double height;
    static int count;
public:
    box(double l, double w, double h) :
        length(l), width(w), height(h) {
        count++;
    }
    double volume();
    double surface();
    void addr();
    void print();
};

inline int box::count = 0;

inline double box::volume() {
    return length * width * height;
}

inline double box::surface() {
    return 2 * (length * width + length * height + width * height);
}

inline void box::addr() {
    std::cout << "&length " << &length << std::endl;
    std::cout << "&width " << &width << std::endl;
    std::cout << "&height " << &height << std::endl;
}

inline void box::print() {
    std::cout << "length " << length << std::endl;
    std::cout << "width " << width << std::endl;
    std::cout << "height " << height << std::endl;
}
```

hpp
```
#pragma once
#include <iostream>

class extbox : public box {
private:
    double thickness
public:
    extbox(double l, double w, double h, double thick):
        box(l, w, h), thickness(thick) {
    }
    double volume();
    double addr();
    void print();
};

double extbox::volume() {
    return (length - 2 *thickness) * (width - 2 *thickness) * (height - 2 *thickness);
}

void extbox::addr() {
    box::addr();
    std::cout << "&thick = " << &thickness << std::endl;
}

void box::print() {
    std::cout << "thick = " << thickness << std::endl;
}
```

супер класс указывается после ":". Добавилось новое скрытое поле. В конструкторе используется конструктор базового класса. Переопределены 3 метода: addr и print вызываются методы базового класса. Можем вызвать методы базового класса. Вывод в том что у наследника методы базового класса все равно остались (можно их вызвать), тоесть наследник сохранил доступ к методам базового класса. Новое поле размещенно после существующих 

### Задание 3 **(2)**

*Создайте по два объекта классов* **box** и **extbox** *на стеке и в куче. Выведите адреса 
самих объектов и адреса их полей. Проверьте работу метода* **volume**.
*Найдите размер объектов. Нарисуйте расположение полей объектов в памяти.*

*В отчет запишите выводы.*

```
#include <iostream>
#include "box.hpp"
#include "extbox.hpp"

int main() {
    box a(10, 8, 5);
    extbox b(10, 8, 5, 2);
    box *x = new box(10,8,5);
    extbox *y = new extbox(10,8,5,2);
    a.print();
    a.addr();
    std::cout << "&a = " << &a << std::endl;
    a.addr();
    std::cout << "&b = " << &b << std::endl;
    a.addr();
    std::cout << "&x = " << x << std::endl;
    a->addr();
    std::cout << "&y = " << y << std::endl;
    a->addr();
    std::cout << "a.volume = " << a.volume() << std::endl;
    std::cout << "b.volume = " << a.volume() << std::endl;
    std::cout << "x->volume = " << std::endl;
    std::cout << "y->volume = " << std::endl;

    delete x;
    delete y;
    return 0;
}
```

```
#pragma once
#include <iostream>

class box {
protected:
    double length;
    double width;
    double height;
    static int count;
public:
    box(double l, double w, double h) :
        length(l), width(w), height(h) {
        count++;
    }
    double volume();
    double surface();
    void addr();
    void print();
};

inline int box::count = 0;

inline double box::volume() {
    return length * width * height;
}

inline double box::surface() {
    return 2 * (length * width + length * height + width * height);
}

inline void box::addr() {
    std::cout << "&length " << &length << std::endl;
    std::cout << "&width " << &width << std::endl;
    std::cout << "&height " << &height << std::endl;
}

inline void box::print() {
    std::cout << "length " << length << std::endl;
    std::cout << "width " << width << std::endl;
    std::cout << "height " << height << std::endl;
}
```

```
#pragma once
#include <iostream>
#include "box.h"

class extbox : public box {
private:
    double thickness;

public:
    extbox(double l, double w, double h, double thick) :
        box(l, w, h), thickness(thick) {
    }

    double volume();
    void addr();
    void print();
};

inline double extbox::volume() {
    return (length - 2 * thickness) * (width - 2 * thickness) * (height - 2 * thickness);
}

inline void extbox::addr() {
    box::addr();
    std::cout << "&thick = " << &thickness << std::endl;
}

inline void extbox::print() {
    box::print();
    std::cout << "thick = " << thickness << std::endl;
}
```

### Задание 4 **(2)**

*Измените создание одного из объектов* **extbox** *так, чтобы он создавался в куче в куче через указатель на* **box**.
```
box *y = new extbox(10, 6, 3, 1);
```
*Найдите объемы коробок, используя метод* **volume**. *Проверьте, какие из методов были вызваны.*

*Как компилятор определяет из какого класса следует вызвать метод?*

*В отчет запишите выводы.*

```
#include <iostream>
#include "box.hpp"
#include "extbox.hpp"

int main() {
    box *x = new box(10,8,5);
    box *y = new extbox(10,8,5,2);
    std::cout << "&x = " << x << "size = " << sizeof(*x) << std::endl;
    x->addr();
    std::cout << "&y = " << y << "size = " << sizeof(*y) << std::endl;
    y->addr();
    std::cout << "x->volume = " << x->volume() << std::endl;
    std::cout << "y->volume = " << x->volume() << std::endl;

    delete x;
    delete y;
    return 0;
}
```

```
#pragma once
#include <iostream>

class box {
protected:
    double length;
    double width;
    double height;
    static int count;
public:
    box(double l, double w, double h) :
        length(l), width(w), height(h) {
        count++;
    }
    double volume();
    double surface();
    void addr();
    void print();
};

inline int box::count = 0;

inline double box::volume() {
    return length * width * height;
}

inline double box::surface() {
    return 2 * (length * width + length * height + width * height);
}

inline void box::addr() {
    std::cout << "&length " << &length << std::endl;
    std::cout << "&width " << &width << std::endl;
    std::cout << "&height " << &height << std::endl;
}

inline void box::print() {
    std::cout << "length " << length << std::endl;
    std::cout << "width " << width << std::endl;
    std::cout << "height " << height << std::endl;
}
```

```
#pragma once
#include <iostream>
#include "box.h"

class extbox : public box {
private:
    double thickness;

public:
    extbox(double l, double w, double h, double thick) :
        box(l, w, h), thickness(thick) {
    }

    double volume();
    void addr();
    void print();
};

inline double extbox::volume() {
    return (length - 2 * thickness) * (width - 2 * thickness) * (height - 2 * thickness);
}

inline void extbox::addr() {
    box::addr();
    std::cout << "&thick = " << &thickness << std::endl;
}

inline void extbox::print() {
    box::print();
    std::cout << "thick = " << thickness << std::endl;
}
```

Метод вызывается по типу указателя это называется ранняя связанное 

### Задание 5 **(2)**

*Измените класс* **box** *из предыдущего задания, сделав метод* **volume** *виртуальным.*

* *Проверьте, как изменились адреса объектов* **box** и **extbox** *и адреса их полей. 
Изменился ли размер объектов?*

* *Нарисуйте расположение полей объектов в памяти.*

* *Проверьте изменился ли вызываемый метод* **volume**.

*В отчет запишите выводы.*

```
#include <iostream>
#include "box.hpp"
#include "extbox.hpp"

int main() {
    box *x = new box(10,8,5);
    box *y = new extbox(10,8,5,2);
    std::cout << "&x = " << x << "size = " << sizeof(*x) << std::endl;
    x->addr();
    std::cout << "&y = " << y << "size = " << sizeof(*y) << std::endl;
    y->addr();
    std::cout << "x->volume = " << x->volume() << std::endl;
    std::cout << "y->volume = " << x->volume() << std::endl;

    delete x;
    delete y;
    return 0;
}
```

```
#pragma once
#include <iostream>

class box {
protected:
    float length;
    float width;
    float height;

public:
    box(float l, float w, float h);
    virtual float volume();
    void addr();
    void print();
};

box::box(float l, float w, float h) : length(l), width(w), height(h) {}

float box::volume() {
    return length * width * height;
}

void box::addr() {
    std::cout << "&Object box addr: " << this << "\n";
    std::cout << "- lenght  = " << &lenght << "\n";
    std::cout << "- widht = " << &widht << "\n";
    std::cout << "- height = " << &height << "\n";
}

inline void box::print() {
    std::cout << "Size: " << length << " x " << widht << " x " height << std::endl;
}
```

```
#pragma once
#include <iostream>
#include "box.h"

class extbox : public box {
private:
    double thickness;

public:
    extbox(double l, double w, double h, double thick) :
        box(l, w, h), thickness(thick) {
    }

    double volume();
    void addr();
    void print();
};

inline double extbox::volume() {
    return (length - 2 * thickness) * (width - 2 * thickness) * (height - 2 * thickness);
}

inline void extbox::addr() {
    box::addr();
    std::cout << "&thick = " << &thickness << std::endl;
}

inline void extbox::print() {
    box::print();
    std::cout << "thick = " << thickness << std::endl;
}
```

метод вызывается другой. После добавление виртуальных методов в объект добавился указатель на таблицу виртуальных методов. выовзов метода работает так: при вызове он обращается к указателю из таблицы и адрес методов вызывается из таблицы. поздная связанность - метод вызывает содержимость объектов

### Задание 6 **(3)**

*Напишите программу, в которой будет создаваться вектор из 8 объектов классов* **box** и **extbox**. 
*В векторе должны храниться указатели на объекты различных классов. Далее требуется упорядочить коробки
в векторе по возрастанию их объема.* *После сортировки программа должна выводить размеры коробок.*


### Задание 7 **(4)**

*Запишите класс* **contents** *с полями* **price** и
**fragility**. *Добавьте в класс инициализирующий конструктор и виртуальный метод* **delivery_price**. *Реализация 
метода может быть произвольной, но при этом она должна разумно следовать из названия.*
*Добавьте метод* **addr**, *работающий как в предыдущих заданиях*.

* *Создайте класс* **package**, *унаследовав его от классов* **extbox** и **contents**.
*Добавьте в класс инициализирующий конструктор.*
*Переопределите метод* **delivery_price**, *чтобы учесть размеры коробки.*
*Переопределите метод* **addr**, *чтобы он выводил все адреса полей посылки.*

* *Создайте объект класса* **package** *в куче и на стеке. Выведите адреса полей.
Найдите размер объекта. Нарисуйте расположение полей объекта в памяти.*

* *Создайте три указателя типа* **box**, **extbox**, **contents** *и присвойте им
указатель на созданный объект типа* **package**. *Выведите адреса, хранящиеся в указателях.*

* *Поясните, какие сложности могут возникнуть с реализацией множественного наследования в эффективном компилируемом языке, таком как С++*

*В отчет запишите выводы.*

### Задание 8 **(3)**

*Напишите программу, в которой объявите вектор из указателей типа* **box**. *Создайте несколько объектов разных типов*
**box**, **extbox**, **package** *и занесите указатели на них в вектор.
Напишите программу, которая найдет количество объектов каждого из типов в векторе.*

*В отчет запишите пояснения к работе программы.*

## Дополнительные задания

### Задание 1 **(2)**

*Напишите программу  в которой будет объявляться объект класса* **string**
*стандартной библиотеки. Выведите адрес самого объекта и первого символа этой строки.
Сравните адреса. Дайте объяснение полученным результатам.*

### Задание 2 **(5)**

*Перепишите программу из задания с множественным наследованием на Python.*

### Задание 3 **(6)**

*Напишите любой класс с тремя виртуальными функциями. Создайте объект этого класса
в куче через указатель. Запишите вызовы этих функций. Рассмотрите ассемблерный код и опишите, как
происходит процесс вызова этих функций.*

### Задание 4 **(6)**

*Напишите пример четырех классов с множественным наследованием, 
иллюстрирующий проблему ромба. Каждый из классов должен вводить новые поля. Выведите адреса полей,
адрес объекта, размер объекта и нарисуйте расположение полей в памяти.*

* *Поясните, какие сложности могут возникнуть с реализацией множественного наследования в эффективном компилируемом языке, таком как С++
в связи с проблемой ромба.*

### Задание 5 **(6)**

*Повторите выполнение предыдущего задания, сделав наследование виртуальным.*

### Задание 6 **(15)**

*С использованием примеров сравните объектные модели языков С++ и Java. Какую роль объектной модели в Java играют интерфейсы?
Как можно задавать аналогичные интерфейсам конструкции на С++? Запишите любой пример с нсколькими
интерфейсами на Java и перепишите этот пример на C++.*

### Задание 7 **(15)**

*Числовая последовательность – последовательность значений, причем значение каждого элемента зависит от 
одного или более предыдущих членов. Например, в арифметической прогрессии значение следующего элемента 
определяется путем сложения, а в геометрической – путем умножения. В любом случае 
в последовательности должен существовать способ определения первого (первых) членов последовательности, 
а также способ определения следующих элементов.*

*Арифметическая прогрессия задается первым элементом и шагом. Геометрическая – первым элементом 
и множителем. Последовательность Фибоначчи – двумя первыми элементами. Каждый следующий элемент
в последовательности Фибоначчи равен сумме двух предыдущих.*

*Запишите класс* **progression** *с конструктором и двумя методами* **first** и **next**.
*Запишите три дочерних класса для трех видов прогрессии так, чтобы функция* **main** при работе
трижды выводила следующие последовательности.*
```
1 3 5 7 9 11 13 15 17 19 21
1 2 4 8 16 32 64 128 256 512 1024
1 1 2 3 5 8 13 21 34 55 89
```
*Функция* **main** *должна выглядеть следующим образом. Менять ее нельзя.*
```
int main() {
    progression *p[3];
    p[0] = new arithmetic_progression(1, 2);
    p[1] = new geometric_progression(1, 2);
    p[2] = new fibonacci_progression(1, 1);
    for (int i = 0; i < 3; i++) {
        for (auto x: p) {
            std::cout << x->first();
            for (int j = 0; j < 10; j++) {
                std::cout << ' ' << x->next();
            }
            std::cout << std::endl;
        } 
    }
    for (int i = 0; i < 3; i++) {
        delete p[i];
    } 
    return 0;
}
```

### Задание 8 **(15)**

*Перепишите программу из предыдущего задания на Python.*


