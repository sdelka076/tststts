//
// Group: u_memcasecmp_58
// Total functions: 1
//

//----- (000000000022C3F0) ----------------------------------------------------
__int64 __fastcall _u_memcasecmp_58(_WORD *a1, _WORD *a2, int a3, __int16 a4)
{
  int v5; // [xsp+Ch] [xbp-4h] BYREF

  v5 = 0;
  return _cmpFold(a1, a3, a2, a3, a4, 0, 0, &v5);
}
