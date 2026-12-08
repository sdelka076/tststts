//
// Group: LzmaUncompress
// Total functions: 1
//

//----- (0000000000492458) ----------------------------------------------------
__int64 __fastcall _LzmaUncompress(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int8 *a3,
        size_t *a4,
        unsigned __int8 *a5,
        unsigned int a6)
{
  int v7; // [xsp+Ch] [xbp-4h] BYREF

  return _LzmaDecode(a1, a2, a3, a4, a5, a6, 0, &v7, &g_Alloc);
}
// D8A2B8: using guessed type __int64 (__fastcall *g_Alloc)();
