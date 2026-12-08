//
// Group: u_strcasecmp_58
// Total functions: 1
//

//----- (00000000007F0580) ----------------------------------------------------
__int64 __fastcall _u_strcasecmp_58(_WORD *a1, _WORD *a2, __int16 a3)
{
  int v4; // [xsp+Ch] [xbp-4h] BYREF

  v4 = 0;
  return _cmpFold(a1, -1, a2, -1, a3, 0, 0, &v4);
}
