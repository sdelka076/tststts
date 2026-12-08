//
// Group: ures_countArrayItems_58
// Total functions: 1
//

//----- (0000000000519D7C) ----------------------------------------------------
__int64 __fastcall _ures_countArrayItems_58(__int64 a1, const char *a2, int *a3)
{
  unsigned int v4; // w20
  _OWORD v6[10]; // [xsp+0h] [xbp-F0h] BYREF
  __int128 v7; // [xsp+A0h] [xbp-50h]
  __int128 v8; // [xsp+B0h] [xbp-40h]
  __int64 v9; // [xsp+C0h] [xbp-30h]
  __int64 v10; // [xsp+C8h] [xbp-28h]

  v10 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = 0;
  v7 = 0u;
  v8 = 0u;
  memset(v6, 0, sizeof(v6));
  if ( a3 && *a3 <= 0 )
  {
    if ( !a1 )
    {
      v4 = 0;
      *a3 = 1;
      return v4;
    }
    _ures_getByKey_58(a1, a2, v6, a3);
    if ( *(&v6[2] + 1) )
    {
      v4 = _res_countArrayItems_58(&v6[2] + 8, HIDWORD(v7));
      _ures_close_58(v6);
      return v4;
    }
    *a3 = 2;
    _ures_close_58(v6);
  }
  return 0;
}
