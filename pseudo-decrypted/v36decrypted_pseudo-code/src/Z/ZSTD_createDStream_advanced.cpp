//
// Group: ZSTD_createDStream_advanced
// Total functions: 1
//

//----- (0000000000B82410) ----------------------------------------------------
double __fastcall _ZSTD_createDStream_advanced(ZSTD_customMem *customMem)
{
  ZSTD_allocFunction customAlloc; // x20
  void (*customFree)(void *, void *); // x21
  void *opaque; // x22
  char *v4; // x0
  double result; // d0
  ZSTD_customMem v6; // [xsp+0h] [xbp-40h] BYREF
  __int64 v7; // [xsp+18h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  customAlloc = customMem->customAlloc;
  customFree = customMem->customFree;
  if ( (customMem->customAlloc == 0) == (customFree == 0) )
  {
    opaque = customMem->opaque;
    v6.customAlloc = customMem->customAlloc;
    v6.customFree = customFree;
    v6.opaque = opaque;
    v4 = __ZSTD_customMalloc(0x274B8u, &v6);
    if ( v4 )
    {
      *(v4 + 3700) = customAlloc;
      *(v4 + 3701) = customFree;
      *(v4 + 3702) = opaque;
      *(v4 + 3705) = 0;
      *(v4 + 3675) = 0;
      *(v4 + 3716) = 0;
      *(v4 + 3720) = 0;
      *(v4 + 7442) = 0;
      *(v4 + 7445) = 0;
      *(v4 + 20118) = 0;
      *(v4 + 7412) = 0;
      *(v4 + 7394) = 0;
      *(v4 + 29656) = 0u;
      *(v4 + 7425) = 0;
      *(v4 + 29692) = 0;
      *(v4 + 29684) = 0;
      *(v4 + 29676) = 0;
      *(v4 + 3714) = 134217729;
      *(v4 + 7446) = 0;
      *(v4 + 29580) = 0x100000000LL;
      *&result = 0x100000000LL;
    }
  }
  return result;
}
