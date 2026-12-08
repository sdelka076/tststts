//
// Group: utrie_unserialize_58
// Total functions: 1
//

//----- (00000000002AB0FC) ----------------------------------------------------
__int64 __fastcall _utrie_unserialize_58(__int64 a1, _DWORD *a2, int a3, int *a4)
{
  int v4; // w9
  __int64 v5; // x10
  int v6; // w11
  int v7; // w8
  int v8; // w12
  unsigned __int16 *v10; // x10
  int v11; // w9
  int v12; // w10

  if ( !a4 || *a4 > 0 )
    return 0xFFFFFFFFLL;
  if ( a3 <= 15 )
    goto LABEL_7;
  if ( *a2 != 1416784229 )
    goto LABEL_7;
  v4 = a2[1];
  if ( v4 != 37
    || (*(a1 + 36) = (v4 & 0x200) != 0,
        v5 = a2[2],
        *(a1 + 24) = v5,
        v6 = a2[3],
        v7 = 2 * v5,
        v8 = a3 - 16 - 2 * v5,
        *(a1 + 28) = v6,
        a3 - 16 < 2 * v5) )
  {
LABEL_7:
    *a4 = 3;
    return 0xFFFFFFFFLL;
  }
  v10 = a2 + v5 + 8;
  *a1 = a2 + 4;
  if ( (v4 & 0x100) != 0 )
  {
    v11 = 4 * v6;
    if ( v8 < 4 * v6 )
      goto LABEL_7;
    *(a1 + 8) = v10;
    v12 = *v10;
  }
  else
  {
    v11 = 2 * v6;
    if ( v8 < 2 * v6 )
      goto LABEL_7;
    *(a1 + 8) = 0;
    v12 = *v10;
  }
  *(a1 + 32) = v12;
  *(a1 + 16) = _utrie_defaultGetFoldingOffset_58;
  return (v7 + v11 + 16);
}
// 70640C: using guessed type __int64 __fastcall _utrie_defaultGetFoldingOffset_58();
