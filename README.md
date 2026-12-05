# hamming-code-decoder-cpp

[English](#english) | [Русский](#русский)

---

## English

A small C++ program that checks a 7-bit message sent with the Hamming (7,4) code. It finds the wrong bit, if there is one, and prints the 4 data bits after the fix. The messages of the program are in Russian.

### How it works

The message has 7 bits: 4 data bits and 3 check bits. They are in this order: `r1 r2 i1 r3 i2 i3 i4`. Here `r` is a check bit and `i` is a data bit.

1. The program makes three checks. Each one is an XOR of some bits:
   - `s1` uses bits 1, 3, 5, 7
   - `s2` uses bits 2, 3, 6, 7
   - `s3` uses bits 4, 5, 6, 7
2. From the results it makes a number: `s1 + s2 * 2 + s3 * 4`.
3. If the number is 0, there is no error. If not, it is the position of the wrong bit, and the program flips that bit.
4. The program prints bits 3, 5, 6 and 7. These are the data bits.

### Input and output

The program reads the file `2.txt`. The first line is the number of messages. Every next line is one message of 7 symbols, 0 or 1.

```
4
1111011
0101011
1111100
1000110
```

Output: the data bits, then what was found ("ошибка в бите" means "error in bit").

```
1111 ошибка в бите 5 (i2)
0010 ошибка в бите 7 (i4)
1100 ошибка в бите 1 (r1)
0110 ошибка в бите 2 (r2)
```

If a line is not 7 symbols of 0 and 1, the program prints `неверный ввод` ("invalid input") for it. If there is no error, it prints `ошибок нет` ("no errors") after the data bits.

### Run

```
g++ main.cpp -o decoder
./decoder
```

Run it from the folder where `2.txt` is. On Windows the file will be called `decoder.exe`. The first line of the program, `system("chcp 65001 > nul")`, switches the Windows console to UTF-8 so the Russian text is shown right. On Linux or macOS you can delete this line.

### Limits

- The code can find and fix only one wrong bit. If two bits are wrong, the answer will be wrong.
- The message must be exactly 7 symbols.

---

## Русский

Небольшая программа на C++, которая проверяет 7-битное сообщение, переданное кодом Хэмминга (7,4). Она находит неверный бит, если он есть, и выводит 4 информационных бита после исправления.

### Как это работает

В сообщении 7 бит: 4 информационных и 3 проверочных. Они идут в таком порядке: `r1 r2 i1 r3 i2 i3 i4`. Здесь `r` это проверочный бит, а `i` информационный.

1. Программа делает три проверки. Каждая это XOR нескольких бит:
   - `s1` берёт биты 1, 3, 5, 7
   - `s2` берёт биты 2, 3, 6, 7
   - `s3` берёт биты 4, 5, 6, 7
2. Из результатов получается число: `s1 + s2 * 2 + s3 * 4`.
3. Если число равно 0, ошибки нет. Если нет, это номер неверного бита, и программа переворачивает его.
4. Программа выводит биты 3, 5, 6 и 7. Это информационные биты.

### Ввод и вывод

Программа читает файл `2.txt`. В первой строке количество сообщений. В каждой следующей строке одно сообщение из 7 символов, 0 или 1.

```
4
1111011
0101011
1111100
1000110
```

Вывод: информационные биты, потом что найдено.

```
1111 ошибка в бите 5 (i2)
0010 ошибка в бите 7 (i4)
1100 ошибка в бите 1 (r1)
0110 ошибка в бите 2 (r2)
```

Если строка не состоит из 7 символов 0 и 1, программа выводит для неё `неверный ввод`. Если ошибки нет, после информационных бит выводится `ошибок нет`.

### Запуск

```
g++ main.cpp -o decoder
./decoder
```

Запускай из папки, где лежит `2.txt`. В Windows файл будет называться `decoder.exe`. Первая строка программы, `system("chcp 65001 > nul")`, переключает консоль Windows на UTF-8, чтобы русский текст отображался правильно. В Linux и macOS эту строку можно удалить.

### Ограничения

- Код может найти и исправить только один неверный бит. Если неверных бит два, ответ будет неправильным.
- Сообщение должно быть ровно из 7 символов.
