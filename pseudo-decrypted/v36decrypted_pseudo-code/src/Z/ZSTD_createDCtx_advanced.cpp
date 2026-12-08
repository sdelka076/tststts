//
// Group: ZSTD_createDCtx_advanced
// Total functions: 1
//

//----- (0000000000B80568) ----------------------------------------------------
double __fastcall _ZSTD_createDCtx_advanced(ZSTD_customMem *customMem)
{
  __int128 v1; // q0
  char *v3; // x0
  double result; // d0
  void *opaque; // x8
  __int128 v6; // q0
  ZSTD_customMem v7; // [xsp+0h] [xbp-30h] BYREF
  __int64 v8; // [xsp+18h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (customMem->customAlloc == 0) == (customMem->customFree == 0) )
  {
    v1 = *&customMem->customAlloc;
    v7.opaque = customMem->opaque;
    *&v7.customAlloc = v1;
    v3 = __ZSTD_customMalloc(0x274B8u, &v7);
    if ( v3 )
    {
      opaque = customMem->opaque;
      v6 = *&customMem->customAlloc;
      *(v3 + 3705) = 0;
      *(v3 + 3675) = 0;
      *(v3 + 3702) = opaque;
      *(v3 + 3716) = 0;
      *(v3 + 3720) = 0;
      *(v3 + 1850) = v6;
      *(v3 + 7442) = 0;
      *(v3 + 7445) = 0;
      *(v3 + 20118) = 0;
      *(v3 + 7412) = 0;
      *(v3 + 7394) = 0;
      *(v3 + 29656) = 0u;
      *(v3 + 29692) = 0;
      *(v3 + 29684) = 0;
      *(v3 + 7425) = 0;
      *(v3 + 29676) = 0;
      *(v3 + 3714) = 134217729;
      *(v3 + 7446) = 0;
      *(v3 + 29580) = 0x100000000LL;
      *&result = 0x100000000LL;
    }
  }
  return result;
}
