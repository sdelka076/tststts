//
// Group: uprv_getUTCtime_58
// Total functions: 1
//

//----- (0000000000645458) ----------------------------------------------------
double _uprv_getUTCtime_58()
{
  struct timeval v1; // [xsp+0h] [xbp-10h] BYREF

  __gettimeofday(&v1, 0);
  return (v1.tv_usec / 1000 + 1000 * v1.tv_sec);
}
