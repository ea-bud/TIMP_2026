#include "func2server.h"

QByteArray parsing(QString input1)
{
    if(input1 == "hello\r\n")
        return "nice to meet you";
    else
        return "qwert";
}
