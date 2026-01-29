#ifndef Logger_H
#define Logger_H

#include <iostream>
#include <mutex>
using namespace std;

class Logger
{
  static int _counter;
  static mutex mu;
  static Logger* _logger;
  Logger();

public:
  static Logger* getLogger();
  void Log(string log);
};

#endif
