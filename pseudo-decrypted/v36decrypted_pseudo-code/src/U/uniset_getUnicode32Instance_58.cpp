//
// Group: uniset_getUnicode32Instance_58
// Total functions: 1
//

//----- (000000000024B0A4) ----------------------------------------------------
__int64 __fastcall _uniset_getUnicode32Instance_58(int *a1)
{
  unsigned int v1; // w8

  if ( *a1 <= 0 )
  {
    v1 = atomic_load(&uni32InitOnce);
    if ( v1 == 2 || !icu_58::umtx_initImplPreInit(&uni32InitOnce) )
    {
      if ( dword_11F689C >= 1 )
        *a1 = dword_11F689C;
    }
    else
    {
      icu_58::createUni32Set(a1);
      dword_11F689C = *a1;
      icu_58::umtx_initImplPostInit(&uni32InitOnce);
    }
  }
  return uni32Singleton;
}
// 11F2BC8: using guessed type __int64 uni32Singleton;
// 11F6898: using guessed type int uni32InitOnce;
// 11F689C: using guessed type int dword_11F689C;
