#include <iostream>
#include "Logger.h"
#include <thread>

void user1log()
{
  Logger* pSingleton = Logger::getLogger();
  if (pSingleton)
    pSingleton->Log("from first thread!");
}

void user2log()
{
  Logger* pSingleton2 = Logger::getLogger();
  if (pSingleton2)
    pSingleton2->Log("from second thread!");
}

int main()
{
  thread t1(user1log);
  thread t2(user2log);
  t1.join();
  t2.join();
  return 0;
}
