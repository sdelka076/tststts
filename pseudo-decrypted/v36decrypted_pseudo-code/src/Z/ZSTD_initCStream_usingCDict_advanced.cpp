//
// Group: ZSTD_initCStream_usingCDict_advanced
// Total functions: 1
//

//----- (0000000000B0E3E4) ----------------------------------------------------
__int64 __fastcall _ZSTD_initCStream_usingCDict_advanced(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  *(a1 + 1160) = 0;
  *(a1 + 48) = a3;
  *(a1 + 432) = a5 + 1;
  *(a1 + 56) = a4;
  _ZSTD_clearAllDicts(a1);
  *(a1 + 1240) = a2;
  return 0;
}
