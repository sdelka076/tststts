//
// Group: uprv_getRawUTCtime_58
// Total functions: 1
//

//----- (0000000000866C24) ----------------------------------------------------
double _uprv_getRawUTCtime_58()
{
  struct timeval v1; // [xsp+0h] [xbp-10h] BYREF

  __gettimeofday(&v1, 0);
  return (v1.tv_usec / 1000 + 1000 * v1.tv_sec);
}
