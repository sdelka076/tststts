//
// Group: vsprintf_s
// Total functions: 1
//

//----- (00000000007C2A88) ----------------------------------------------------
size_t __fastcall vsprintf_s(char *a1, size_t a2, const char *a3, _OWORD *a4)
{
  __int128 v4; // q0
  int v7; // w8
  size_t result; // x0
  __gnuc_va_list v9; // [xsp+0h] [xbp-30h] BYREF

  if ( !a2 )
    return 0;
  v4 = a4[1];
  *&v9.__stack = *a4;
  *&v9.__vr_top = v4;
  v7 = __vsnprintf(a1, a2, a3, &v9);
  result = a2 - 1;
  a1[a2 - 1] = 0;
  if ( (v7 & 0x80000000) == 0 )
  {
    if ( v7 >= a2 - 1 )
      return (a2 - 1);
    else
      return v7;
  }
  return result;
}
