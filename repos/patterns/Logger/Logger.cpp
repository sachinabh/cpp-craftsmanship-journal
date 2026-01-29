#include "Logger.h"

int Logger::_counter = 0;
mutex Logger::mu;
Logger* Logger::_logger = nullptr;

Logger::Logger() {
  _counter++;
  cout << "singleton object created, no. of instances " << _counter << endl;
};

Logger* Logger::getLogger() {
  if (nullptr == _logger)
  {
    //mu.lock();
    if (nullptr == _logger)
      _logger = new Logger();
    //mu.unlock();
  }
  return _logger;
}

void Logger::Log(string log) {
  cout << log << endl;
}

