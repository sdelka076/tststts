//
// Group: LogicTimeUtil
// Total functions: 3
//

//----- (0000000000449264) ----------------------------------------------------
time_t LogicTimeUtil::getSecondsSince1970()
{
  return xTimer::getSecondsSince1970();
}

//----- (000000000045B48C) ----------------------------------------------------
unsigned __int64 LogicTimeUtil::getMinutesSince1970()
{
  return xTimer::getSecondsSince1970() / 0x3CuLL;
}

//----- (0000000000900D40) ----------------------------------------------------
__int64 LogicTimeUtil::getCurrentTime()
{
  unsigned __int64 NativeTime; // x0

  NativeTime = xTimer::getNativeTime();
  return xTimer::getPassedTimeMs(0, NativeTime);
}
