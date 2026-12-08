//
// Group: uprv_copyArray16
// Total functions: 1
//

//----- (0000000000864938) ----------------------------------------------------
__int64 __fastcall _uprv_copyArray16(__int64 a1, const void *a2, int a3, void *a4, int *a5)
{
  unsigned int v5; // w19

  if ( a5 && *a5 <= 0 )
  {
    if ( a1 && a2 && (v5 = a3, (a3 & 0x80000000) == 0) && (a3 & 1) == 0 && a4 )
    {
      if ( a3 >= 1 && a2 != a4 )
        __memcpy(a4, a2, a3);
    }
    else
    {
      v5 = 0;
      *a5 = 1;
    }
  }
  else
  {
    return 0;
  }
  return v5;
}
