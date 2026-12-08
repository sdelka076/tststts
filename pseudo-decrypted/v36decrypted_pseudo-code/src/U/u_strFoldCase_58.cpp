//
// Group: u_strFoldCase_58
// Total functions: 1
//

//----- (0000000000610218) ----------------------------------------------------
_BYTE *__fastcall _u_strFoldCase_58(_BYTE *a1, int a2, unsigned __int64 a3, int a4, int a5, int *a6)
{
  void *Singleton_58; // [xsp+0h] [xbp-80h] BYREF
  __int128 v14; // [xsp+8h] [xbp-78h]
  __int128 v15; // [xsp+18h] [xbp-68h]
  __int128 v16; // [xsp+28h] [xbp-58h]
  __int64 v17; // [xsp+38h] [xbp-48h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v16 = 0u;
  v15 = 0u;
  v14 = 0u;
  Singleton_58 = _ucase_getSingleton_58();
  HIDWORD(v16) = a5;
  return _ustrcase_map_58(&Singleton_58, a1, a2, a3, a4, _ustrcase_internalFold_58, a6);
}
