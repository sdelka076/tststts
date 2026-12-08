//
// Group: getFoldedRBBIValue
// Total functions: 1
//

//----- (00000000003B0EEC) ----------------------------------------------------
__int64 __fastcall getFoldedRBBIValue(__int64 a1, signed int a2, int a3)
{
  signed int v4; // w20
  signed int v6; // w23
  int v7; // w8
  int v8; // w0
  bool v10; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v11; // [xsp+8h] [xbp-38h]

  v4 = a2;
  v6 = a2 + 1024;
  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  while ( 1 )
  {
    v8 = _utrie_get32_58(a1, v4, &v10);
    if ( !v10 )
      break;
    v7 = 32;
LABEL_3:
    v4 += v7;
    if ( v4 >= v6 )
      return 0;
  }
  if ( !v8 )
  {
    v7 = 1;
    goto LABEL_3;
  }
  return a3 | 0x8000u;
}
