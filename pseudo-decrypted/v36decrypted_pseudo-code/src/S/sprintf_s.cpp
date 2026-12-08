//
// Group: sprintf_s
// Total functions: 1
//

//----- (00000000001B8294) ----------------------------------------------------
size_t sprintf_s(char *a1, size_t a2, const char *a3, ...)
{
  int v5; // w8
  size_t result; // x0
  gcc_va_list va; // [xsp+B0h] [xbp-60h] BYREF
  gcc_va_list va1; // [xsp+D0h] [xbp-40h] BYREF

  if ( !a2 )
    return 0;
  va_start(va, a3);
  va_copy(va1, va);
  v5 = __vsnprintf(a1, a2, a3, va1);
  result = a2 - 1;
  a1[a2 - 1] = 0;
  if ( (v5 & 0x80000000) == 0 )
  {
    if ( v5 >= a2 - 1 )
      return (a2 - 1);
    else
      return v5;
  }
  return result;
}
